// 功能：图像资源清理包装：调用 qCleanupResources_images 后原样返回传入参数。
// 名称：FUN_0008012c
// 地址：0x8012c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0008012c(undefined4 param_1)

{
  qCleanupResources_images();
  return param_1;
}
