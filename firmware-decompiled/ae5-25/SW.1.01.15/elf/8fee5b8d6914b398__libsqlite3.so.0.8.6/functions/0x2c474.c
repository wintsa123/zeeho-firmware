// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_result_text、sqlite3_result_int、sqlite3_result_int64，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c474
// 地址：0x2c474
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c474(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;

  switch(param_3) {
  case 0:
    sqlite3_result_text(param_2,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),
                        0xffffffff);
    return 0;
  case 1:
    if (*(int *)(param_1 + 0x68) == 0) {
      sqlite3_result_text(param_2,"*",0xffffffff);
      return 0;
    }
    sqlite3_result_int(param_2,*(int *)(param_1 + 0x68) + -1);
    return 0;
  case 2:
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x68) * 0x10);
    sqlite3_result_int64(param_2,param_2,*puVar2,puVar2[1]);
    return 0;
  case 3:
    iVar1 = *(int *)(param_1 + 0x70) + *(int *)(param_1 + 0x68) * 0x10;
    sqlite3_result_int64(param_2,param_2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    break;
  default:
    sqlite3_result_int(param_2,*(undefined4 *)(param_1 + 0x54));
  }
  return 0;
}
