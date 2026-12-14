// 功能：cipher_crypt_unaligned 辅助：当源或目的地址未对齐时，在栈上分配对齐缓冲，mmiocpy 拷贝输入，调用加解密回调处理到临时缓冲，再 mmiocpy 写回输出。
// 名称：cipher_crypt_unaligned
// 地址：0xc05055a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void cipher_crypt_unaligned(code *param_1,int param_2,void *param_3,void *param_4)

{
  uint uVar1;
  void *__dest;
  size_t __n;
  void *pvStack_20;

  uVar1 = *(uint *)(*(int *)(param_2 + 0x20) + 0x1c);
  __n = *(size_t *)(*(int *)(param_2 + 0x20) + 0x14);
  __dest = (void *)((int)&pvStack_20 + (uVar1 - (__n + uVar1 + 7 & 0xfffffff8)) & ~uVar1);
  pvStack_20 = param_4;
  mmiocpy(__dest,param_4,__n);
  (*param_1)(param_2,__dest,__dest);
  mmiocpy(param_3,__dest,__n);
  return;
}
