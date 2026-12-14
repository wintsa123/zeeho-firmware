// 功能：从平台获取以太网 MAC 地址：调用 arch_get_platform_mac_address，无平台地址返回 -ENODEV，否则复制 6 字节到输出缓冲并返回 0。
// 名称：eth_platform_get_mac_address
// 地址：0xc063d400
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eth_platform_get_mac_address(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)arch_get_platform_mac_address();
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffed;
  }
  *param_2 = *puVar1;
  *(undefined2 *)(param_2 + 1) = *(undefined2 *)(puVar1 + 1);
  return 0;
}
