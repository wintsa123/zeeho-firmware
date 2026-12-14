// 功能：构造 IPv6 sockaddr_in6：清零 28 字节结构，填 AF_INET6、htons(port) 并用 inet_pton 填入 IPv6 地址。
// 名称：FUN_0033cc08
// 地址：0x33cc08
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0033cc08(undefined4 *param_1,char *param_2,uint16_t param_3)

{
  uint16_t uVar1;

  *param_1 = 0;
  param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)param_1 = 10;
  uVar1 = htons(param_3);
  *(uint16_t *)((int)param_1 + 2) = uVar1;
  inet_pton(10,param_2,param_1 + 2);
  return param_1;
}
