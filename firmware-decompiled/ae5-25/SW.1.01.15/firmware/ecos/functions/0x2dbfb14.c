// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x424 处的操作。
// 名称：FUN_ram_02dbfb14
// 地址：0x2dbfb14
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dbfb14(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  *(undefined4 *)(param_1 + 0x424) = param_2;
  *(undefined4 *)(param_1 + 0x430) = param_3;
  *(undefined4 *)(param_1 + 0x428) = param_4;
  *(undefined4 *)(param_1 + 0x42c) = param_5;
  return 0;
}
