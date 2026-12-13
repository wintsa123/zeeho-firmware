// 功能：通过过程链接表转发对 ENGINE_free 的调用。
// 名称：ENGINE_free
// 地址：0xe8494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_free(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_free(e);
  return iVar1;
}
