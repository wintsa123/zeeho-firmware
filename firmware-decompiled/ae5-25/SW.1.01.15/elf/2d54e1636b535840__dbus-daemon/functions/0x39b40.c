// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "client"，并访问全局量 DAT_00058e54，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00039b40
// 地址：0x39b40
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_00039b40(int param_1)

{
  int iVar1;

  if ((*(undefined **)(param_1 + 0x28) != &DAT_00058e54) ||
     (iVar1 = *(int *)(param_1 + 0x2c), iVar1 == 0)) {
    return false;
  }
  if (*(char **)(param_1 + 4) == "client") {
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  else {
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  return iVar1 != 0;
}
