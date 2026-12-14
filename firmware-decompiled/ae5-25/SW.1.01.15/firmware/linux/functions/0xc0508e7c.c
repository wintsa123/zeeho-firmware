// 功能：shash 异步适配 export：调用底层 shash 的 export 回调导出转换状态。
// 名称：shash_async_export
// 地址：0xc0508e7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void shash_async_export(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0xc0508e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(*(int *)(param_1 + 0x40) + 0x60) + -0x6c))(param_1 + 0x40);
  return;
}
