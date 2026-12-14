// 功能：实现 _IO_str_seekoff：处理相关业务逻辑；调用 FUN_41dc2ab8、SBORROW4、coprocessor_movefromRt、FUN_41dc28c0，操作全局量 LAB_41dc2bb4、LAB_41dc2be0，根据条件分支处理，读写参数对象字段。
// 名称：_IO_str_seekoff
// 地址：0x41dc2acc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

longlong _IO_str_seekoff(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5,
                        int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar6 = *param_1;
  if ((param_6 == 0) && (param_6 = 0, (uVar6 & 0x400) != 0)) {
    if ((int)(uVar6 << 0x14) < 0) {
      uVar5 = param_1[5];
      param_6 = 2;
      if ((int)(uVar6 << 0x17) < 0) {
        uVar4 = param_1[10];
        goto LAB_41dc2bb4;
      }
LAB_41dc2be0:
      param_1[1] = uVar5;
      param_1[2] = uVar5;
      *param_1 = uVar6 & 0xfffff7ff;
      param_1[3] = param_1[7];
      goto LAB_41dc2bc0;
    }
    uVar5 = param_1[5];
    if (param_1[4] < uVar5) {
      param_6 = 1;
      goto LAB_41dc2bac;
    }
    iVar1 = FUN_41dc2ab8();
    param_6 = 1;
LAB_41dc2afe:
    if (param_5 == 0) {
      uVar6 = 0;
      iVar3 = 0;
      uVar5 = 0x7fffffff;
      iVar7 = 0;
    }
    else if (param_5 == 1) {
      iVar7 = param_1[1] - param_1[3];
      uVar6 = param_1[3] - param_1[1];
      uVar5 = 0x7fffffff - iVar7;
      iVar3 = (int)uVar6 >> 0x1f;
    }
    else {
      uVar6 = -iVar1;
      uVar5 = 0x7fffffff - iVar1;
      iVar3 = (int)uVar6 >> 0x1f;
      iVar7 = iVar1;
    }
    if (((int)((param_4 - iVar3) - (uint)(param_3 < uVar6)) < 0 !=
         (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < uVar6)))) ||
       (iVar3 = (int)uVar5 >> 0x1f,
       (int)((iVar3 - param_4) - (uint)(uVar5 < param_3)) < 0 !=
       (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar5 < param_3))))) {
LAB_41dc2c98:
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      iVar7 = -1;
      iVar3 = -1;
      *(undefined4 *)((undefined *)0x8 + iVar1) = 0x16;
      goto LAB_41dc2bca;
    }
    iVar7 = iVar7 + param_3;
    iVar3 = iVar7 >> 0x1f;
    if ((iVar7 <= iVar1) || (iVar2 = FUN_41dc28c0(param_1,1,iVar7,iVar3,1), iVar2 == 0)) {
      param_1[1] = param_1[3] + iVar7;
      param_1[2] = param_1[3] + iVar1;
      goto joined_r0x41dc2c0a;
    }
  }
  else {
    uVar5 = param_1[5];
    if (param_1[4] < uVar5) {
LAB_41dc2bac:
      if (-1 < (int)(uVar6 << 0x17)) goto LAB_41dc2be0;
      uVar4 = param_1[10];
LAB_41dc2bb4:
      param_1[3] = uVar4;
      *param_1 = uVar6 & 0xfffff7ff;
      param_1[1] = uVar5;
      param_1[2] = uVar5;
    }
    else if ((int)(uVar6 << 0x14) < 0) {
      if ((int)(uVar6 << 0x17) < 0) {
        uVar4 = param_1[10];
        goto LAB_41dc2bb4;
      }
      goto LAB_41dc2be0;
    }
LAB_41dc2bc0:
    if (param_6 == 0) {
      iVar7 = param_1[1] - param_1[3];
      iVar3 = iVar7 >> 0x1f;
      goto LAB_41dc2bca;
    }
    iVar1 = FUN_41dc2ab8(param_1);
    if (param_6 << 0x1f < 0) goto LAB_41dc2afe;
    iVar7 = -1;
    iVar3 = -1;
joined_r0x41dc2c0a:
    if (-1 < param_6 << 0x1e) goto LAB_41dc2bca;
    if (param_5 == 0) {
      uVar6 = 0;
      iVar3 = 0;
      uVar5 = 0x7fffffff;
    }
    else if (param_5 == 1) {
      param_5 = param_1[5] - param_1[4];
      uVar6 = param_1[4] - param_1[5];
      iVar3 = (int)uVar6 >> 0x1f;
      uVar5 = 0x7fffffff - param_5;
    }
    else {
      uVar6 = -iVar1;
      uVar5 = 0x7fffffff - iVar1;
      iVar3 = (int)uVar6 >> 0x1f;
      param_5 = iVar1;
    }
    if (((int)((param_4 - iVar3) - (uint)(param_3 < uVar6)) < 0 !=
         (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < uVar6)))) ||
       (iVar3 = (int)uVar5 >> 0x1f,
       (int)((iVar3 - param_4) - (uint)(uVar5 < param_3)) < 0 !=
       (SBORROW4(iVar3,param_4) != SBORROW4(iVar3 - param_4,(uint)(uVar5 < param_3)))))
    goto LAB_41dc2c98;
    param_5 = param_3 + param_5;
    if ((param_5 <= iVar1) ||
       (iVar3 = FUN_41dc28c0(param_1,0,param_5,param_5 >> 0x1f,0), iVar3 == 0)) {
      param_1[5] = param_1[4] + param_5;
      return (longlong)param_5;
    }
  }
  iVar7 = -1;
  iVar3 = -1;
LAB_41dc2bca:
  return CONCAT44(iVar3,iVar7);
}
