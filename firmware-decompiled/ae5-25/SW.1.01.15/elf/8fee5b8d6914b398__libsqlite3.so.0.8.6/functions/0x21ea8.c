// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021e48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021ea8
// 地址：0x21ea8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00021ea8(char *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  uint uVar2;

  if ((param_1 != (char *)0x0) && (*(int *)(param_1 + 0x10) != 0)) {
    if (*param_1 == '\x01') {
      pcVar1 = FUN_0001aa50;
    }
    else {
      pcVar1 = FUN_0001a58c;
    }
    uVar2 = (*(pcVar1 + 1))(param_2,param_3);
    FUN_00021e48(*param_1,*(undefined4 *)(param_1 + 0x10),param_2,param_3,
                 *(int *)(param_1 + 0xc) - 1U & uVar2);
  }
  return;
}
