// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d1ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000aac4
// 地址：0xaac4
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000aac4(int param_1)

{
  int iVar1;

  iVar1 = FUN_0000d1ec((int)*(short *)(param_1 + 0xe));
  if (iVar1 == -1) {
    *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
    return;
  }
  *(int *)(param_1 + 0x50) = iVar1;
  *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) | 0x1000;
  return;
}
