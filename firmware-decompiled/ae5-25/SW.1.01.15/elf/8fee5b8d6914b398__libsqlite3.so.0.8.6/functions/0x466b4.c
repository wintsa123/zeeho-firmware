// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046668、FUN_0001be34、FUN_00042b28，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000466b4
// 地址：0x466b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000466b4(int param_1)

{
  int iVar1;

  if (*(char *)(param_1 + 0x42) == '\x02') {
    *(undefined1 *)(param_1 + 0x42) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(char *)(param_1 + 0x45) == '\0') {
    iVar1 = FUN_00046668();
    if (iVar1 != 0) {
      *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf1;
      return iVar1;
    }
  }
  else {
    FUN_0001be34();
    *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x14);
  }
  FUN_00042b28(param_1);
  *(undefined1 *)(param_1 + 0x42) = 3;
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0xf1;
  return 0;
}
