// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4194c498，读写参数对象字段，反编译提示：通过 *param_1 + 0x30 处的函数指针间接调用。
// 名称：FUN_4194c4bc
// 地址：0x4194c4bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4194c4bc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];

  local_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  local_28 = 0;
  uStack_24 = 0;
  (**(code **)(*param_1 + 0x30))(auStack_20,param_1,param_2,param_3,&local_30);
  FUN_4194c498(param_1,auStack_20);
  return;
}
