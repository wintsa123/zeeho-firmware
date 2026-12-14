// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c68c、dbus_message_ref，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42025fe0
// 地址：0x42025fe0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42025fe0(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
    FUN_4202c68c((int *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    return;
  }
  dbus_message_ref(param_2);
  *(int *)(param_1 + 0x14) = param_2;
  return;
}
