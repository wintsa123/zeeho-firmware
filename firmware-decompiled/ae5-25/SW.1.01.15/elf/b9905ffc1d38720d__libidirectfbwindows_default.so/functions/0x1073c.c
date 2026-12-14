// 功能：实现 IDirectFBWindows_default_dtor：处理相关业务逻辑；操作全局量 LAB_000106d8、PTR_s_HxDpG_0002204c。
// 名称：IDirectFBWindows_default_dtor
// 地址：0x1073c
// 组件：libidirectfbwindows_default.so
// 反编译器：Ghidra 12.2

void processEntry IDirectFBWindows_default_dtor(void)

{
  (*(code *)&LAB_000106d8)(&PTR_s_HxDpG_0002204c);
  return;
}
