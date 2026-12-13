// 功能：通过过程链接表转发对 ENGINE_register_RAND 的调用。
// 名称：ENGINE_register_RAND
// 地址：0xe51d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_register_RAND(ENGINE *e)

{
  int iVar1;

  iVar1 = ENGINE_register_RAND(e);
  return iVar1;
}
