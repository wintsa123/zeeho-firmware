// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005d288
// 地址：0x5d288
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005d288(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = 0x38;
    if (*(char *)(param_1 + 0xb) == '\0') {
      if (*(byte *)(param_1 + 0x16) == 0) {
        *(undefined4 *)(param_1 + 0x1c) = 0x48;
        return;
      }
      iVar1 = (uint)*(byte *)(param_1 + 0x16) * 0x10 + 0x58;
    }
  }
  else {
    iVar1 = 0;
    if ((*(char *)(param_1 + 0xb) == '\0') && (iVar1 = 0, *(char *)(param_1 + 0x16) != '\0')) {
      iVar1 = 0x10;
    }
  }
  *(int *)(param_1 + 0x1c) = iVar1;
  return;
}
