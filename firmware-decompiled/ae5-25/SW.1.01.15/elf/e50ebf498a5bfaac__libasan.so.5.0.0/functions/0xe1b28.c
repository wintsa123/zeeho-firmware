// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dc2a8、FUN_000e28fc、file，使用字符串 "include"，并访问全局量 DAT_00189aa4，读写参数对象字段。
// 名称：FUN_000e1b28
// 地址：0xe1b28
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e1b28(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,0xc);
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[1] = param_1;
  *puVar1 = &DAT_0012d620;
  FUN_000e28fc(param_1,"include",puVar1,"read more options from the given file");
  puVar1 = (undefined4 *)FUN_000dc2a8(&DAT_00189aa4,0xc);
  *(undefined1 *)(puVar1 + 2) = 1;
  *puVar1 = &DAT_0012d620;
  puVar1[1] = param_1;
  FUN_000e28fc(param_1,"include_if_exists",puVar1,
               "read more options from the given file (if it exists)");
  return;
}
