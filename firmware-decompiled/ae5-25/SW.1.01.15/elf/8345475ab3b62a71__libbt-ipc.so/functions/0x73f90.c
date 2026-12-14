// 功能：注册特征值更新监听器：记录回调函数、特征句柄和可选 CCCD 句柄，并挂入全局监听链表。
// 名称：gatt_client_listen_for_characteristic_value_updates
// 地址：0x73f90
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_listen_for_characteristic_value_updates
               (int param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;

  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined2 *)(param_1 + 8) = param_3;
  uVar1 = 0;
  if (param_4 != 0) {
    uVar1 = *(undefined2 *)(param_4 + 2);
  }
  *(undefined2 *)(param_1 + 10) = uVar1;
  linked_list_add(&DAT_00174d98,param_1);
  return;
}
