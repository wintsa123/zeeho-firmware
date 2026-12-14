// 功能：实现 mmc_command_done：处理相关业务逻辑；调用 completion_done、complete_all，根据条件分支处理，读写参数对象字段。
// 名称：mmc_command_done
// 地址：0x10ab4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_command_done(undefined4 param_1,int param_2)

{
  int iVar1;

  if (*(char *)(param_2 + 0x30) == '\0') {
    return;
  }
  iVar1 = completion_done(param_2 + 0x1c);
  if (iVar1 == 0) {
    complete_all(param_2 + 0x1c);
    return;
  }
  return;
}
