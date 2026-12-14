// 功能：查询 SPP 是否已连接（状态==3）。
// 名称：spp_get_connected_device
// 地址：0x4deac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool spp_get_connected_device(undefined4 *param_1)

{
  bool bVar1;

  bVar1 = DAT_00135258 == 3;
  if (bVar1) {
    *param_1 = DAT_0013525c;
    *(undefined2 *)(param_1 + 1) = DAT_00135260;
  }
  return bVar1;
}
