// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d8c、FUN_0001f724、operator_delete、FUN_00021dbe、FUN_0001ed98，操作全局量 PTR_FUN_0001f788_1_0003c9fc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001f788
// 地址：0x1f788
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f788(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  *param_1 = &PTR_FUN_0001f788_1_0003c9fc;
  iVar1 = FUN_00021d8c(param_1[0xe]);
  if ((iVar1 == 0) && (pvVar2 = (void *)param_1[0xe], pvVar2 != (void *)0x0)) {
    FUN_0001f724(pvVar2);
    operator_delete(pvVar2);
  }
  iVar1 = FUN_00021d8c(param_1[0xf]);
  if ((iVar1 == 0) && (pvVar2 = (void *)param_1[0xf], pvVar2 != (void *)0x0)) {
    FUN_0001f724(pvVar2);
    operator_delete(pvVar2);
  }
  FUN_00021dbe(param_1 + 0x12);
  FUN_00021dbe(param_1 + 0x11);
  FUN_00021dbe(param_1 + 0x10);
  FUN_0001ed98(param_1);
  return param_1;
}
