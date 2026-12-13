// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_415024dc
// 地址：0x415024dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415024dc(QListData *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (**(uint **)param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append(param_1);
    puVar2 = operator_new(4);
  }
  else {
    puVar1 = (undefined4 *)FUN_4150240c(param_1,0x7fffffff,1);
    puVar2 = operator_new(4);
  }
  *puVar2 = *param_2;
  *puVar1 = puVar2;
  return;
}
