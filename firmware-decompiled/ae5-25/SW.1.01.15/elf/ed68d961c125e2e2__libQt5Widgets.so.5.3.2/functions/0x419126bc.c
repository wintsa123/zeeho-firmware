// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419136d4、FUN_41913414、FUN_41913764、FUN_419135a2，根据条件分支处理，读写参数对象字段。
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
