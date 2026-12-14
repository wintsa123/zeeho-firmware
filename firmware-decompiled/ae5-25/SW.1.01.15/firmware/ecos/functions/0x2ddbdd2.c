// 功能：实现 default：处理相关业务逻辑；调用 FUN_ram_02e6869e，返回处理结果。
// 名称：default
// 地址：0x2ddbdd2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 switchD_ram:02ddbd80::default(undefined4 param_1)

{
  FUN_ram_02e6869e(s_MCF_BufAlloc_is_Failed__Error_an_ram_02ea55c0,param_1);
  return 0;
}
