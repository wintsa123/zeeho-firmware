// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_user_data、sqlite3_value_type、FUN_000312a8、sqlite3_result_value，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00031480
// 地址：0x31480
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00031480(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = sqlite3_user_data();
  uVar6 = *(undefined4 *)
           (*(int *)(param_1 + 0x10) * 0x14 + *(int *)(*(int *)(param_1 + 0xc) + 0x58) + -4);
  iVar2 = sqlite3_value_type(*param_3);
  if (iVar2 == 5) {
    return;
  }
  if (1 < param_2) {
    iVar2 = 0;
    iVar5 = 1;
    do {
      iVar4 = sqlite3_value_type(param_3[iVar5]);
      if (iVar4 == 5) {
        return;
      }
      uVar3 = FUN_000312a8(param_3[iVar2],param_3[iVar5],uVar6);
      if (-1 < (int)(uVar3 ^ -(uint)(iVar1 != 0))) {
        iVar2 = iVar5;
      }
      iVar5 = iVar5 + 1;
    } while (param_2 != iVar5);
    param_3 = param_3 + iVar2;
  }
  sqlite3_result_value(param_1,*param_3);
  return;
}
