// 功能：BLE Central 发送接口：校验连接状态与写句柄，限制长度后调用 lib_gatt_client_write_without_response。
// 名称：btAPI_Central_Send_Data
// 地址：0x4cacc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int btAPI_Central_Send_Data(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if ((DAT_001281bc != 3) || (DAT_001281d4 == 0)) {
    return 0x53;
  }
  if (DAT_001281cc <= param_2) {
    param_2 = (uint)DAT_001281cc;
  }
  iVar1 = lib_gatt_client_write_without_response
                    ((undefined2)DAT_001281c8,DAT_001281d4,param_2,param_1,param_4);
  if (iVar1 == 0) {
    iVar1 = 0x50;
  }
  return iVar1;
}
