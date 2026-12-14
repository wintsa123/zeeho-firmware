// 功能：静态析构包装：调用 res_qr 资源清理函数并透传参数。
// 名称：FUN_41eabc68
// 地址：0x41eabc68
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_41eabc68(undefined4 param_1)

{
  qCleanupResources_res_qr();
  return param_1;
}
