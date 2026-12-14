// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000124b8，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000126fc
// 地址：0x126fc
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4
FUN_000126fc(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5,
            char param_6)

{
  int iVar1;
  undefined4 *unaff_r4;
  undefined4 *unaff_r8;
  undefined4 uVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 local_2c [2];

  uVar2 = *param_3;
  bVar4 = *(int *)(param_1 + 0x90) == param_2;
  if (bVar4) {
    unaff_r8 = (undefined4 *)(param_1 + 0x120);
  }
  pcVar3 = *(code **)(param_2 + 0xc);
  if (bVar4) {
    *(undefined4 *)(param_1 + 0x120) = uVar2;
  }
  else {
    unaff_r8 = *(undefined4 **)(param_1 + 300);
  }
  *unaff_r8 = uVar2;
  if (bVar4) {
    unaff_r4 = (undefined4 *)(param_1 + 0x124);
  }
  *param_3 = 0;
  if (!bVar4) {
    unaff_r4 = unaff_r8 + 1;
  }
  iVar1 = (*pcVar3)(param_2,uVar2,param_4,local_2c);
  *unaff_r4 = local_2c[0];
  if (iVar1 < 1) {
    switch(iVar1) {
    case 0:
      *unaff_r8 = local_2c[0];
      return 4;
    case -4:
    case -1:
      if (param_6 == '\0') {
        return 2;
      }
      break;
    default:
      goto switchD_0001275e_caseD_fffffffd;
    case -2:
      if (param_6 == '\0') {
        return 6;
      }
    }
    *param_5 = uVar2;
    return 0;
  }
  if (iVar1 == 0x2a) {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_000124b8(param_1,param_2,uVar2);
    }
    if (*(int *)(param_1 + 0x1e0) == 2) {
      uVar2 = 0x23;
    }
    else {
      uVar2 = 0;
    }
    *param_3 = local_2c[0];
    *param_5 = local_2c[0];
    return uVar2;
  }
switchD_0001275e_caseD_fffffffd:
  *unaff_r8 = local_2c[0];
  return 0x17;
}
