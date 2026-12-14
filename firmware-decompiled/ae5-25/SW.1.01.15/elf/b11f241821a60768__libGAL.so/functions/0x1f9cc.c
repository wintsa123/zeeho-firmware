// 功能：实现 gcsRECT_RelativeRotation：处理相关业务逻辑；操作全局量 DAT_0001fa10、LAB_0001f9fc，按多分支选择处理路径，读写参数对象字段，使用常量 0x3fffffff、0xc0000000、0x0001fa0e。
// 名称：gcsRECT_RelativeRotation
// 地址：0x1f9cc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcsRECT_RelativeRotation(uint param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar1 = param_1 & 0x3fffffff;
  uVar3 = *param_2;
  if (uVar1 - 4 < 2) {
    if ((uVar3 & 0x3fffffff) - 4 < 2) {
      uVar3 = uVar3 & 0xc0000000;
    }
    goto switchD_0001f9e8_caseD_0;
  }
  if ((uVar3 & 0x3fffffff) - 4 < 2) {
    if (uVar1 < 4) {
                    /* WARNING: Could not recover jumptable at 0x0001fa0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(&DAT_0001fa10 + *(int *)(&DAT_0001fa10 + param_1 * 4)))();
      return uVar2;
    }
LAB_0001f9fc:
    return 0xfffffff3;
  }
  switch(uVar1) {
  case 0:
    goto switchD_0001f9e8_caseD_0;
  case 1:
    if ((uVar3 & 0x3ffffffc) != 0) {
      return 0xfffffff3;
    }
    uVar1 = *(uint *)(&DAT_00038160 + uVar3 * 4);
    break;
  case 2:
    if ((uVar3 & 0x3ffffffc) != 0) {
      return 0xfffffff3;
    }
    uVar3 = uVar3 & 0xc0000000 | *(uint *)(&DAT_00038170 + uVar3 * 4);
    goto switchD_0001f9e8_caseD_0;
  case 3:
    if ((uVar3 & 0x3ffffffc) != 0) {
      return 0xfffffff3;
    }
    uVar1 = *(uint *)(&DAT_00038180 + uVar3 * 4);
    break;
  default:
    goto LAB_0001f9fc;
  }
  uVar3 = uVar3 & 0xc0000000 | uVar1;
switchD_0001f9e8_caseD_0:
  *param_2 = uVar3;
  return 0;
}
