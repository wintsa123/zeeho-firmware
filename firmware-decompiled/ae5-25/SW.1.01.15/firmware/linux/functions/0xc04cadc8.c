// 功能：通过 inode 获取 sysctl header 引用：从 inode-0x18 读 header，若为空返回默认 header（DAT_c0819d9c）；header 未处于注销中（+0x10==0）时递增其使用计数（+4）并返回 header，否则返回 -ENOENT。
// 名称：grab_header
// 地址：0xc04cadc8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined * grab_header(int param_1)

{
  undefined *puVar1;

  puVar1 = *(undefined **)(param_1 + -0x18);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_c0819d9c;
  }
  if (*(int *)(puVar1 + 0x10) == 0) {
    *(int *)(puVar1 + 4) = *(int *)(puVar1 + 4) + 1;
  }
  else {
    puVar1 = (undefined *)0xfffffffe;
  }
  return puVar1;
}
