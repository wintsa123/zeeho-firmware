// 功能：通过过程链接表转发对 BUF_MEM_grow_clean 的调用。
// 名称：BUF_MEM_grow_clean
// 地址：0xe5410
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BUF_MEM_grow_clean(BUF_MEM *str,size_t len)

{
  int iVar1;

  iVar1 = BUF_MEM_grow_clean(str,len);
  return iVar1;
}
