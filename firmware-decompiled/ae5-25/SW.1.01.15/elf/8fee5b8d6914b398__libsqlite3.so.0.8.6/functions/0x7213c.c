// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000720b8、FUN_00056d94，使用字符串 "DROP TABLE IF EXISTS %Q.\'%q_content\'"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007213c
// 地址：0x7213c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0007213c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_1c;

  uVar1 = *(undefined4 *)(param_1 + 0xc);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  local_1c = 0;
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_000720b8(&local_1c,uVar1,"DROP TABLE IF EXISTS %Q.\'%q_content\'",uVar2,
                 *(undefined4 *)(param_1 + 0x14));
  }
  FUN_000720b8(&local_1c,uVar1,"DROP TABLE IF EXISTS %Q.\'%q_segments\'",uVar2,
               *(undefined4 *)(param_1 + 0x14));
  FUN_000720b8(&local_1c,uVar1,"DROP TABLE IF EXISTS %Q.\'%q_segdir\'",uVar2,
               *(undefined4 *)(param_1 + 0x14));
  FUN_000720b8(&local_1c,uVar1,"DROP TABLE IF EXISTS %Q.\'%q_docsize\'",uVar2,
               *(undefined4 *)(param_1 + 0x14));
  FUN_000720b8(&local_1c,uVar1,"DROP TABLE IF EXISTS %Q.\'%q_stat\'",uVar2,
               *(undefined4 *)(param_1 + 0x14));
  if (local_1c == 0) {
    FUN_00056d94(param_1);
    return;
  }
  return;
}
