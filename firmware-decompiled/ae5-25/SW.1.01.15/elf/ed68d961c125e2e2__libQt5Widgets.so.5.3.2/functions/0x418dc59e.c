// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_418dc59e
// 地址：0x418dc59e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dc59e(undefined4 *param_1,undefined4 param_2)

{
  void *pvVar1;
  undefined4 *puVar2;

  if (*(uint *)*param_1 < 2) {
    puVar2 = (undefined4 *)QListData::append();
  }
  else {
    puVar2 = (undefined4 *)FUN_418dc526(param_1,0x7fffffff,1);
  }
  pvVar1 = operator_new(0x18);
  FUN_418d75b6(pvVar1,param_2);
  *puVar2 = pvVar1;
  return;
}
