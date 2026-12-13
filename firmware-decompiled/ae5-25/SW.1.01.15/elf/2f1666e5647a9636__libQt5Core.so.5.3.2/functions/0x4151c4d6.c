// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_4151c4d6
// 地址：0x4151c4d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151c4d6(QListData *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;

  if (**(uint **)param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append(param_1);
    pvVar2 = operator_new(0x20);
  }
  else {
    puVar1 = (undefined4 *)FUN_4151c414(param_1,0x7fffffff,1);
    pvVar2 = operator_new(0x20);
  }
  FUN_41517562(pvVar2,param_2);
  *puVar1 = pvVar2;
  return;
}
