// 功能：实现 blkid_reset_probe：清理、释放相关资源或注销对象；调用 FUN_00019580、FUN_0001ae28，读写参数对象字段。
// 名称：blkid_reset_probe
// 地址：0x1af2c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void blkid_reset_probe(int param_1)

{
  FUN_00019580();
  FUN_0001ae28(param_1);
  *(undefined4 *)(param_1 + 100) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
  return;
}
