// 功能：通过过程链接表转发对 RAND_pseudo_bytes 的调用。
// 名称：RAND_pseudo_bytes
// 地址：0xe64d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int RAND_pseudo_bytes(uchar *buf,int num)

{
  int iVar1;

  iVar1 = RAND_pseudo_bytes(buf,num);
  return iVar1;
}
