// 功能：静态析构包装：调用 dialogimages 资源清理函数并透传参数。
// 名称：FUN_41eabc14
// 地址：0x41eabc14
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_41eabc14(undefined4 param_1)

{
  qCleanupResources_dialogimages();
  return param_1;
}
