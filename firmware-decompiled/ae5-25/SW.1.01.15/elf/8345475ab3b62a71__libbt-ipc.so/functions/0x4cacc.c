// 功能：功能未能确认；可见对 lib_gatt_client_write_without_response 的调用。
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
