// 功能：通过过程链接表转发对 DSO_bind_func 的调用。
// 名称：DSO_bind_func
// 地址：0xe8198
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
  DSO_FUNC_TYPE pDVar1;

  pDVar1 = DSO_bind_func(dso,symname);
  return pDVar1;
}
