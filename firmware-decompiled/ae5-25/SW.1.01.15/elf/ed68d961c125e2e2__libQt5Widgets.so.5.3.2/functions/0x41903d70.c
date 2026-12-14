// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0b6、FUN_419031c2、FUN_418ddac8，操作全局量 PTR_FUN_41903d70_1_41a2ba6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41903d70
// 地址：0x41903d70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41903d70(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_41903d70_1_41a2ba6c;
  iVar1 = FUN_4186e0b6(param_1[0x49]);
  if (iVar1 == 0) {
    FUN_419031c2(param_1[0x49]);
  }
  FUN_418ddac8(param_1);
  return param_1;
}
