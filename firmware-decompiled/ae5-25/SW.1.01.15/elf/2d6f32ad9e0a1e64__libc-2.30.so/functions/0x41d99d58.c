// 功能：实现 strfromf：中止执行流程或报告断言失败；调用 FUN_41dc1cf4、FUN_41dc2a48、FUN_41da56b8、coprocessor_movefromRt、FUN_41da3d78，操作全局量 DAT_41e5fff8，按多分支选择处理路径，包含循环遍历。
// 名称：strfromf
// 地址：0x41d99d58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void strfromf(float param_1,undefined1 *param_2,int param_3,char *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double *local_134;
  double local_130;
  uint local_124 [3];
  uint local_118;
  undefined4 uStack_114;
  undefined1 auStack_110 [20];
  undefined1 *local_fc;
  undefined1 *local_f4;
  undefined4 local_c8;
  undefined *local_78;
  undefined1 auStack_68 [68];

  local_130 = (double)param_1;
  local_134 = &local_130;
  uVar4 = 0;
  local_c8 = 0;
  if (*param_4 == '%') {
    uVar3 = (uint)(byte)param_4[1];
    if (uVar3 == 0x2e) {
      uVar3 = (uint)(byte)param_4[2];
      if (uVar3 - 0x30 < 10) {
        bVar1 = param_4[3];
        param_4 = param_4 + 3;
        uVar4 = uVar3 - 0x30;
        while( true ) {
          uVar3 = (uint)bVar1;
          uVar2 = uVar3 - 0x30;
          if (9 < uVar2) break;
          if (-1 < (int)uVar4) {
            if (((int)uVar4 < 0xccccccd) && ((int)(uVar4 * 10) <= (int)(0x7fffffff - uVar2))) {
              uVar4 = uVar4 * 10 + uVar2;
            }
            else {
              uVar3 = (uint)(byte)param_4[1];
              uVar4 = 0xffffffff;
              param_4 = param_4 + 1;
              if (9 < uVar3 - 0x30) break;
            }
          }
          bVar1 = param_4[1];
          param_4 = param_4 + 1;
        }
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
    switch(uVar3) {
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x61:
    case 0x65:
    case 0x66:
    case 0x67:
      iVar6 = param_3 + -1;
      if (param_3 == 0) {
        param_2 = auStack_68;
        iVar6 = 0x3f;
      }
      FUN_41dc1cf4(auStack_110,0x8000,0xffffffff,0,0);
      local_78 = &DAT_41e5fff8;
      FUN_41dc2a48(auStack_110,param_2,iVar6,param_2);
      uStack_114 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_124[1] = 0;
      local_118 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) & 0xfffffffe;
      local_124[0] = uVar4;
      local_124[2] = uVar3;
      if ((uVar3 & 0xdf) == 0x41) {
        FUN_41da56b8(auStack_110,local_124,&local_134);
      }
      else {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        FUN_41da3d78(auStack_110,*puVar5,local_124,&local_134);
      }
      if (local_f4 != auStack_68) {
        *local_fc = 0;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
