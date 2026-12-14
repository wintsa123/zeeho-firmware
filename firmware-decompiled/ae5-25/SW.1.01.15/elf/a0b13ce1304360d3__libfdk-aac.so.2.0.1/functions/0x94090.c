// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8，根据条件分支处理。
// 名称：FUN_00094090
// 地址：0x94090
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00094090(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = thunk_FUN_000a8ab8(1,0x50c,0x2000,0x500,in_r3);
  if (iVar1 != 0) {
    *(int *)(iVar1 + (4U - iVar1 & 7)) = iVar1;
  }
  return;
}
