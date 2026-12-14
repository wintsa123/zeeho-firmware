// 功能：实现 __y1_finite：处理相关业务逻辑；调用 sincos、cosf32x、FUN_41f217a0、FUN_41f21a78、SQRT，根据条件分支处理，返回处理结果。
// 名称：__y1_finite
// 地址：0x41f21fcc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __y1_finite(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined4 uVar3;
  undefined4 uVar4;
  double in_d0;
  undefined4 extraout_s1;
  double dVar5;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  uint uVar6;
  double dVar7;
  double dVar8;
  double local_38;
  double local_30;

  uVar6 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = uVar6 & 0x7fffffff;
  if (0x7fefffff < uVar2) {
    return SUB84(1.0 / (in_d0 + in_d0 * in_d0),0);
  }
  if (SUB84(in_d0,0) == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
    dVar5 = 0.0;
  }
  else if ((longlong)in_d0 < 0) {
    dVar5 = 0.0 / (in_d0 * 0.0);
  }
  else if ((int)(uVar6 << 1) < 0) {
    sincos(in_d0,&local_38,&local_30);
    dVar7 = local_38 - local_30;
    dVar5 = -local_38 - local_30;
    if (uVar2 < 0x7fe00000) {
      dVar8 = cosf32x(in_d0 + in_d0);
      if (0.0 < local_38 * local_30) {
        dVar7 = dVar8 / dVar5;
      }
      else {
        dVar5 = dVar8 / dVar7;
      }
    }
    if (uVar2 < 0x48000001) {
      uVar3 = FUN_41f217a0();
      uVar4 = FUN_41f21a78();
      dVar5 = ((dVar7 * (double)CONCAT44(extraout_s1_01,uVar4) +
               dVar5 * (double)CONCAT44(extraout_s1_00,uVar3)) * 0.5641895835477563) / SQRT(in_d0);
    }
    else {
      dVar5 = (dVar5 * 0.5641895835477563) / SQRT(in_d0);
    }
  }
  else if (uVar2 < 0x3c900001) {
    dVar5 = -0.6366197723675814 / in_d0;
    if (1.79769313486232e+308 < ABS(dVar5)) {
      puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *puVar1 = 0x22;
    }
  }
  else {
    dVar8 = in_d0 * in_d0;
    dVar7 = dVar8 * dVar8;
    uVar3 = __j1_finite();
    dVar5 = logf64(in_d0);
    dVar5 = (((dVar8 * 0.05044387166398113 - 0.19605709064623894) +
              (dVar8 * 2.352526005616105e-05 - 0.0019125689587576355) * dVar7 +
             dVar7 * dVar7 * -9.190991580398789e-08) /
            (dVar8 * 0.01991673182366499 + 1.0 +
             (dVar8 * 1.3560880109751623e-06 + 0.00020255258102513517) * dVar7 +
            (dVar8 * 1.6655924620799208e-11 + 6.227414523646215e-09) * dVar7 * dVar7)) * in_d0 +
            ((double)CONCAT44(extraout_s1,uVar3) * dVar5 - 1.0 / in_d0) * 0.6366197723675814;
  }
  return SUB84(dVar5,0);
}
