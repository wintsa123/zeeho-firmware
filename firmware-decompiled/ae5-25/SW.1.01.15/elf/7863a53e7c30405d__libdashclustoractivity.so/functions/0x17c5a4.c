// 功能：资源清理包装：调用 qCleanupResources_PCODE_AE5I 注销 PCODE_AE5I 资源后原样返回入参 param_1（静态析构辅助）。
// 名称：FUN_0017c5a4
// 地址：0x17c5a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017c5a4(undefined4 param_1)

{
  qCleanupResources_PCODE_AE5I();
  return param_1;
}
