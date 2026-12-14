// 功能：资源清理包装：调用 qCleanupResources_upgradeimages 注销 upgradeimages 资源后原样返回入参 param_1（静态析构辅助）。
// 名称：FUN_0017c550
// 地址：0x17c550
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017c550(undefined4 param_1)

{
  qCleanupResources_upgradeimages();
  return param_1;
}
