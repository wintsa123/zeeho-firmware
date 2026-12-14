// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e2c100、FUN_ram_02e2c16c，操作全局量 DAT_ram_9c150025、DAT_ram_9c150026，读写参数对象字段。
// 名称：FUN_ram_02e2fbca
// 地址：0x2e2fbca
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e2fbca(byte *param_1,undefined1 *param_2,undefined1 *param_3)

{
  FUN_ram_02e2c100();
  *param_1 = (byte)_DAT_ram_9c150024 & 0x3f;
  *param_2 = DAT_ram_9c150025;
  *param_3 = DAT_ram_9c150026;
  FUN_ram_02e2c16c();
  return;
}
