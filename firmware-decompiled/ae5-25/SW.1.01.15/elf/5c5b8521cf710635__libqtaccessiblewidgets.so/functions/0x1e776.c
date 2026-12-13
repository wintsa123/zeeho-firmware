// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_0001e776
// 地址：0x1e776
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_0001e776(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(uint *)*param_1 < 2) {
    uVar2 = *param_2;
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = uVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_0001e6e4(param_1,0x7fffffff,1);
    *puVar1 = *param_2;
  }
  return;
}
