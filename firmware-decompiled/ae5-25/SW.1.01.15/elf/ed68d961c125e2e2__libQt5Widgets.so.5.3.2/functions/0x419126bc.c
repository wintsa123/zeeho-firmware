// 功能：功能未能确认；函数体调用了 FUN_419136d4、FUN_41913414。
// 名称：FUN_419126bc
// 地址：0x419126bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419126bc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 *local_14;

  iVar1 = param_2 * 0x20 + 0x14;
  iVar2 = param_1 + iVar1;
  iVar1 = *(int *)(param_1 + iVar1);
  if (*(int *)(iVar1 + 0xc) == *(int *)(iVar1 + 8)) {
    local_28 = 0;
    local_24 = 0;
    local_18 = *(uint *)(param_1 + param_2 * 0x20 + 0x28);
    local_20 = 0xffffffff;
    local_1c = 0xffffffff;
    local_14 = &QListData::shared_null;
    FUN_419136d4(iVar2,&local_28);
    FUN_41913414(&local_14);
  }
  iVar1 = FUN_41913764(iVar2);
  local_24 = 0;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = local_18 & 0xffffff00;
  local_28 = param_3;
  FUN_419135a2(iVar1 + 0x14,&local_28);
  return;
}
