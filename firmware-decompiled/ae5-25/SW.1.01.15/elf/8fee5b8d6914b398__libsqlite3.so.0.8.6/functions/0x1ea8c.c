// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017b6c，操作全局量 DAT_00099384，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ea8c
// 地址：0x1ea8c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ea8c(int param_1)

{
  undefined4 *puVar1;

  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x18) << 0x1e)) {
    return;
  }
  puVar1 = (undefined4 *)FUN_00017b6c(param_1,1);
  *(ushort *)(puVar1 + 6) = *(ushort *)(puVar1 + 6) & 0xfff1 | 1;
  if ((*(short *)((int)puVar1 + 0x1a) == 0) && (*(char *)(puVar1[7] + 0x20) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001eac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00099384)(*(undefined4 *)(puVar1[7] + 0x2c),*puVar1);
    return;
  }
  return;
}
