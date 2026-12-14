// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008df82、FUN_0008df9a、FUN_0008e116、FUN_0005f732、FUN_0005f7c8，操作全局量 LAB_0008e586，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e414
// 地址：0x8e414
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0008e414(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_3c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  uVar1 = FUN_0008df82(param_1);
  iVar2 = FUN_0008df9a(uVar1);
  uVar1 = FUN_0008df82(param_2);
  iVar3 = FUN_0008df9a(uVar1);
  if (iVar2 != iVar3) {
    return 1;
  }
  iVar2 = FUN_0008e116(param_1);
  if ((iVar2 != 0) && (iVar2 = FUN_0008e116(param_2), iVar2 != 0)) {
    iVar2 = FUN_0008e116(param_1);
    iVar3 = FUN_0008e116(param_2);
    if (iVar2 == iVar3) {
      return 0;
    }
  }
  local_3c = param_3;
  if (param_3 == 0) {
    local_3c = FUN_0005f732();
    local_18 = local_3c;
  }
  if (local_3c == 0) {
    return -1;
  }
  FUN_0005f7c8(local_3c);
  uVar1 = FUN_0005f884(local_3c);
  uVar4 = FUN_0005f884(local_3c);
  uVar5 = FUN_0005f884(local_3c);
  uVar6 = FUN_0005f884(local_3c);
  uVar7 = FUN_0005f884(local_3c);
  iVar2 = FUN_0005f884(local_3c);
  if (iVar2 == 0) {
    FUN_0005f82e(local_3c);
    if (local_18 != 0) {
      FUN_0005f798(local_3c);
    }
    return -1;
  }
  iVar3 = (**(code **)(*param_1 + 0x18))(param_1,uVar1,uVar4,uVar5,local_3c);
  if ((iVar3 == 0) ||
     (iVar3 = (**(code **)(*param_2 + 0x18))(param_2,uVar6,uVar7,iVar2,local_3c), iVar3 == 0)) {
    local_14 = 1;
  }
  if ((((local_14 != 0) || (iVar3 = FUN_0002e584(uVar1,uVar6), iVar3 != 0)) ||
      (iVar3 = FUN_0002e584(uVar4,uVar7), iVar3 != 0)) ||
     (iVar2 = FUN_0002e584(uVar5,iVar2), iVar2 != 0)) {
    local_14 = 1;
  }
  if (local_14 == 0) {
    uVar5 = FUN_0008e072(param_1);
    uVar8 = FUN_0008e072(param_2);
    iVar2 = FUN_0008f274(param_1,uVar5,uVar8,local_3c);
    if (iVar2 == 0) goto LAB_0008e586;
  }
  local_14 = 1;
LAB_0008e586:
  if (local_14 == 0) {
    iVar2 = FUN_0008e08a(param_1,uVar1,local_3c);
    if (((iVar2 == 0) || (iVar2 = FUN_0008e08a(param_2,uVar6,local_3c), iVar2 == 0)) ||
       ((iVar2 = FUN_0008e0c2(param_1,uVar4,local_3c), iVar2 == 0 ||
        (iVar2 = FUN_0008e0c2(param_2,uVar7,local_3c), iVar2 == 0)))) {
      FUN_0005f82e(local_3c);
      if (local_18 != 0) {
        FUN_0005f798(local_3c);
      }
      return -1;
    }
    iVar2 = FUN_0002e584(uVar1,uVar6);
    if ((iVar2 != 0) || (iVar2 = FUN_0002e584(uVar4,uVar7), iVar2 != 0)) {
      local_14 = 1;
    }
  }
  FUN_0005f82e(local_3c);
  if (local_18 != 0) {
    FUN_0005f798(local_3c);
  }
  return local_14;
}
