// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ecf4、sqlite3_bind_int、sqlite3_step、sqlite3_column_type、sqlite3_reset，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072dc8
// 地址：0x72dc8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00072dc8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_14 [2];

  local_14[0] = 0;
  iVar1 = FUN_0006ecf4(param_1,0x16,local_14);
  if (iVar1 == 0) {
    sqlite3_bind_int(local_14[0],1,0);
    iVar2 = sqlite3_step(local_14[0]);
    if ((iVar2 != 100) || (iVar2 = sqlite3_column_type(local_14[0],0), iVar2 != 4)) {
      iVar2 = sqlite3_reset(local_14[0]);
      *param_2 = 0;
      iVar1 = 0x10b;
      if (iVar2 != 0) {
        iVar1 = iVar2;
      }
      return iVar1;
    }
  }
  *param_2 = local_14[0];
  return iVar1;
}
