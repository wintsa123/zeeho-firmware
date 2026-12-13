// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_41b1179c
// 地址：0x41b1179c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1179c(undefined4 *param_1,undefined2 *param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_41b11724(param_1,0x7fffffff,1);
  }
  puVar2 = operator_new(8);
  *puVar2 = *param_2;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_2 + 2);
  FUN_41ad6a76();
  *puVar1 = puVar2;
  return;
}
