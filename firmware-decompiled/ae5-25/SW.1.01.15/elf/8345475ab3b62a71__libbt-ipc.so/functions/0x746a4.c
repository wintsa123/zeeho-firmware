// 功能：长特征值读取包装：取特征结构偏移 +2 的值句柄，转调共享长读实现 LAB_0002e420。
// 名称：gatt_client_read_long_value_of_characteristic
// 地址：0x746a4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_read_long_value_of_characteristic
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  (*(code *)&LAB_0002e420)(param_1,param_2,*(undefined2 *)(param_3 + 2));
  return;
}
