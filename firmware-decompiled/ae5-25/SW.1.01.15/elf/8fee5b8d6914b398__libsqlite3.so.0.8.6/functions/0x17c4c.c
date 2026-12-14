// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017b6c，操作全局量 DAT_00099384，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00017c4c
// 地址：0x17c4c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017c4c(undefined4 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  int iVar2;

  if ((int)((uint)*(ushort *)(param_1 + 6) << 0x1e) < 0) {
    FUN_00017b6c(param_1,1);
  }
  UNRECOVERED_JUMPTABLE = DAT_00099384;
  iVar2 = param_1[7];
  uVar1 = *param_1;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + -1;
                    /* WARNING: Could not recover jumptable at 0x00017c72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(iVar2 + 0x2c),uVar1,1);
  return;
}
