// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000181c0，读写参数对象字段。
// 名称：FUN_00018234
// 地址：0x18234
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00018234(undefined4 *param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)FUN_000181c0();
  *(undefined4 *)(puVar1 + 4) = *param_1;
  *puVar1 = 1;
  return;
}
