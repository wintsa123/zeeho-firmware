// 功能：读取 keyring 内容：调用 assoc_array_iterate 配合 keyring_read_iterator 把 keyring 中所有密钥的序列号写入用户缓冲，返回写入字节数。
// 名称：keyring_read
// 地址：0xc050031c
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyring_read(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uStack_1c;
  uint uStack_18;
  int iStack_14;

  uStack_18 = param_3 & 3;
  if (uStack_18 == 0) {
    if ((param_2 == 0 || param_3 == 0) ||
       (uStack_1c = param_3, iStack_14 = param_2,
       iVar1 = assoc_array_iterate(param_1 + 0x5c,0xc05002a5,&uStack_1c), -1 < iVar1)) {
      iVar1 = *(int *)(param_1 + 0x60) << 2;
    }
  }
  else {
    iVar1 = -0x16;
  }
  return iVar1;
}
