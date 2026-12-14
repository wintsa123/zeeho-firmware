// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_aggregate_context、sqlite3_value_type、sqlite3_context_db_handle、FUN_0002cd5c、sqlite3_user_data，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000313f8
// 地址：0x313f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000313f8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar5 = *param_3;
  iVar1 = sqlite3_aggregate_context(param_1,0x28);
  if (iVar1 != 0) {
    iVar2 = sqlite3_value_type(*param_3);
    if (iVar2 == 5) {
      if (*(short *)(iVar1 + 8) == 0) {
        return;
      }
    }
    else {
      if (*(short *)(iVar1 + 8) == 0) {
        uVar6 = sqlite3_context_db_handle(param_1);
        *(undefined4 *)(iVar1 + 0x20) = uVar6;
        FUN_0002cd5c(iVar1,uVar5);
        return;
      }
      uVar6 = *(undefined4 *)
               (*(int *)(param_1 + 0x10) * 0x14 + *(int *)(*(int *)(param_1 + 0xc) + 0x58) + -4);
      iVar2 = sqlite3_user_data(param_1);
      uVar3 = FUN_000312a8(iVar1,uVar5,uVar6);
      uVar4 = uVar3 >> 0x1f;
      if (iVar2 == 0) {
        uVar4 = 0;
      }
      if ((uVar4 != 0) || (iVar2 == 0 && 0 < (int)uVar3)) {
        FUN_0002cd5c(iVar1,uVar5);
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}
