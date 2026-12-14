// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cdc0、FUN_0002798c，使用字符串 "MDTM %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000279d0
// 地址：0x279d0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000279d0(int param_1)

{
  int iVar1;

  if ((*(char *)(param_1 + 0x673) < '\0') || (*(char *)(param_1 + 0x388) != '\0')) {
    if (*(int *)(*(int *)(param_1 + 0xc) + 0x29c) != 0) {
      iVar1 = FUN_0003cdc0(param_1,*(int *)(param_1 + 0xc) + 0x248,"MDTM %s");
      if (iVar1 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0x12;
      }
      return;
    }
  }
  FUN_0002798c(param_1);
  return;
}
