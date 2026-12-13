// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_4198c088
// 地址：0x4198c088
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198c088(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_4198c010(param_1,0x7fffffff,1);
  }
  pvVar2 = operator_new(0x28);
  FUN_4198bc34(pvVar2,param_2);
  *puVar1 = pvVar2;
  return;
}
