// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：mDNSInterface_addtxt_item
// 地址：0x14679c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 mDNSInterface_addtxt_item(char *param_1)

{
  short sVar1;
  size_t __n;
  uint uVar2;

  __n = strlen(param_1);
  uVar2 = (uint)DAT_003635c8;
  if ((int)(__n + uVar2) < 0x107) {
    sVar1 = DAT_003635c8 + 1;
    (&DAT_003634b0)[uVar2] = (char)__n;
    memcpy((void *)(uVar2 + 0x3634b1),param_1,__n);
    DAT_003635c8 = (short)__n + sVar1;
    return 0;
  }
  return 0xffffffff;
}
