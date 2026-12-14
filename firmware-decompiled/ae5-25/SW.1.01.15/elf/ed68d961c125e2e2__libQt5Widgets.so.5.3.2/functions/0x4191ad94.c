// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e09c、operator_delete、FUN_41873c34、FUN_4186e0e4、FUN_418c0236，操作全局量 PTR_FUN_4191ad94_1_41a2c994，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4191ad94
// 地址：0x4191ad94
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4191ad94(undefined4 *param_1)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = (void *)param_1[0x68];
  *param_1 = &PTR_FUN_4191ad94_1_41a2c994;
  if (pvVar2 != (void *)0x0) {
    iVar1 = FUN_4186e09c((int)pvVar2 + 4);
    if (iVar1 == 0) {
      (**(code **)((int)pvVar2 + 8))(pvVar2);
    }
    iVar1 = FUN_4186e09c(pvVar2);
    if (iVar1 == 0) {
      operator_delete(pvVar2);
    }
  }
  FUN_41873c34(param_1 + 0x66);
  FUN_41873c34(param_1 + 0x65);
  FUN_4186e0e4(param_1 + 99);
  FUN_418c0236(param_1 + 0x59);
  FUN_41918b20(param_1);
  return param_1;
}
