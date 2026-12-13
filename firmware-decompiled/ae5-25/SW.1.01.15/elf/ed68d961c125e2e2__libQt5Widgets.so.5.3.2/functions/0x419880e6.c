// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_419880e6
// 地址：0x419880e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419880e6(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (*(uint *)*param_1 < 2) {
    FUN_41986a98(&local_14);
    puVar2 = (undefined4 *)QListData::append();
    *puVar2 = local_14;
  }
  else {
    uVar1 = FUN_41988048(param_1,0x7fffffff,1,*(uint *)*param_1,param_1);
    FUN_41986a98(uVar1,param_2);
  }
  return;
}
