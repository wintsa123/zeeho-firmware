// 功能：功能未能确认；可见将 param_1 写入 DAT_c0816608 的操作。
// 名称：hrtimers_prepare_cpu
// 地址：0xc0445694
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 hrtimers_prepare_cpu(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = &DAT_c0816600;
  do {
    puVar1[0x10] = &DAT_c0816600;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1 = puVar1 + 8;
  } while (puVar1 != (undefined4 *)&UNK_c0816680);
  DAT_c0816608 = param_1;
  DAT_c081660c = 0;
  DAT_c0816620 = 0;
  DAT_c0816616 = DAT_c0816616 & 0xf9;
  DAT_c0816618 = 0xffffffff;
  DAT_c081661c = 0x7fffffff;
  return 0;
}
