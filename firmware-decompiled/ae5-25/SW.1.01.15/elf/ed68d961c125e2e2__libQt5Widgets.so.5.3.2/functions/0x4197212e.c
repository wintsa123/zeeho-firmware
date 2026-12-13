// 功能：功能未能确认；可见对 QListData::erase 的调用。
// 名称：FUN_4197212e
// 地址：0x4197212e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4197212e(void **param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void **local_18;
  undefined4 local_14;

  local_18 = param_1;
  local_14 = param_2;
  puVar1 = (undefined4 *)FUN_41972108();
  uVar3 = *puVar1;
  FUN_419720ea(&local_18,param_1);
  uVar2 = *(uint *)*param_1;
  local_18 = local_18 + -1;
  if (1 < uVar2) {
    FUN_419609e8(&local_14,param_1,uVar2,*(uint *)((int)*param_1 + 8));
  }
  QListData::erase(param_1);
  return uVar3;
}
