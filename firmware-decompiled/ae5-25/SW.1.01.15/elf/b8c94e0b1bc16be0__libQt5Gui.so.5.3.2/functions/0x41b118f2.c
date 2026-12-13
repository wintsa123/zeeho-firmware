// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_41b118f2
// 地址：0x41b118f2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b118f2(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_41b1187a(param_1,0x7fffffff,1);
  }
  puVar2 = operator_new(8);
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  FUN_41ad6a76();
  *puVar1 = puVar2;
  return;
}
