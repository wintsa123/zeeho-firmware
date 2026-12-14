// 功能：读取特征描述符的包装：从描述符结构偏移 +2 取值句柄，转调按句柄读取接口。
// 名称：gatt_client_read_characteristic_descriptor
// 地址：0x74c70
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gatt_client_read_characteristic_descriptor
               (undefined4 param_1,undefined4 param_2,undefined2 *param_3)

{
  gatt_client_read_characteristic_descriptor_using_descriptor_handle(param_1,param_2,*param_3);
  return;
}
