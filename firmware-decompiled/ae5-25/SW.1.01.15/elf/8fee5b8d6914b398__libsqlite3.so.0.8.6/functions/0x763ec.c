// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_bind_int64、sqlite3_step、sqlite3_reset、sqlite3_column_int64、FUN_000760f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000763ec
// 地址：0x763ec
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_000763ec(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *in_stack_00000000;
  undefined8 *in_stack_00000004;

  uVar1 = *(undefined4 *)(param_1 + 0x44);
  *in_stack_00000000 = 0;
  sqlite3_bind_int64(uVar1,1);
  iVar2 = sqlite3_step(*(undefined4 *)(param_1 + 0x44));
  if (iVar2 != 100) {
    uVar1 = sqlite3_reset(*(undefined4 *)(param_1 + 0x44));
    return uVar1;
  }
  uVar3 = sqlite3_column_int64(*(undefined4 *)(param_1 + 0x44),0);
  if (in_stack_00000004 != (undefined8 *)0x0) {
    *in_stack_00000004 = uVar3;
  }
  uVar1 = FUN_000760f8(param_1,0,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,in_stack_00000000);
  sqlite3_reset(*(undefined4 *)(param_1 + 0x44));
  return uVar1;
}
