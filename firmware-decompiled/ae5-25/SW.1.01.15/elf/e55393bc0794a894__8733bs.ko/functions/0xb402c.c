// 功能：读取 adapter_info。
// 名称：read_adapter_info
// 地址：0xb402c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool read_adapter_info(void)

{
  int iVar1;

  iVar1 = rtl8733b_read_efuse();
  return iVar1 == 1;
}
