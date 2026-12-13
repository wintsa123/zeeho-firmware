// 功能：通过过程链接表转发对 RAND_bytes 的调用。
// 名称：RAND_bytes
// 地址：0x18910
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int RAND_bytes(uchar *buf,int num)

{
  int iVar1;

  iVar1 = RAND_bytes(buf,num);
  return iVar1;
}
