// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e70b8、FUN_41913442、FUN_419136d4、FUN_41913414、FUN_4191374c，操作全局量 LAB_41912d28，根据条件分支处理，包含循环遍历。
// 名称：FUN_41912c6a
// 地址：0x41912c6a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41912c6a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24 [2];

  piVar1 = (int *)FUN_418e70b8(param_2,0);
  iVar5 = *piVar1;
  iVar2 = FUN_41913442(param_1);
  if (iVar2 == iVar5) {
    local_28 = *(undefined4 *)(param_1 + 0x14);
    local_38 = 0;
    local_34 = 0;
    local_30 = 0xffffffff;
    local_2c = 0xffffffff;
    local_24[0] = &QListData::shared_null;
    FUN_419136d4(param_1,&local_38);
    FUN_41913414(local_24);
  }
  iVar5 = FUN_4191374c(param_1,iVar5);
  piVar1 = (int *)FUN_418e70b8(param_2,1);
  iVar6 = *piVar1;
  local_34 = 0;
  local_30 = 0xffffffff;
  local_2c = 0xffffffff;
  local_28 = CONCAT31(local_28._1_3_,1);
  iVar2 = iVar6;
  local_38 = param_3;
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) goto LAB_41912d28;
    iVar3 = FUN_4191380c(iVar5 + 0x14,iVar2);
    iVar4 = FUN_41911276();
  } while (iVar4 != 0);
  iVar2 = *(int *)(iVar5 + 0x10);
  FUN_419112ae(&local_40,iVar3);
  if (iVar2 != 1) {
    local_40 = local_3c;
  }
  if (0 < *(int *)(iVar3 + 8) - local_40) {
    *(int *)(iVar3 + 8) = local_40;
    *(undefined4 *)(iVar3 + 0xc) = 0xffffffff;
    FUN_4191336c(&local_38,*(undefined4 *)(param_1 + 0x14));
  }
LAB_41912d28:
  FUN_419135c8(iVar5 + 0x14,iVar6,&local_38);
  return 1;
}
