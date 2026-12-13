// 功能：将调用转交给 efuse_OneByteRead。
// 名称：odm_efuse_one_byte_read
// 地址：0xcdb38
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_efuse_one_byte_read(undefined4 *param_1)

{
  efuse_OneByteRead(*param_1);
  return;
}
