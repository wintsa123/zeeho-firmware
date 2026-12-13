// 功能：功能未能确认；可见将 8 写入 param_2 偏移 4 处的操作。
// 名称：FUN_0001d584
// 地址：0x1d584
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001d584(int param_1,int param_2)

{
  undefined4 uVar1;

  if (DAT_0007ad18 != 0) {
    uVar1 = FUN_00034170(param_2 + 4,*(int *)(param_2 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(3,"CompleteDeregistration: called for Resource record %s",uVar1);
  }
  *(undefined1 *)(param_2 + 4) = 8;
  *(undefined1 *)(param_2 + 0x88) = 0;
  *(undefined4 *)(param_2 + 0x4e) = 0;
  *(undefined2 *)(param_2 + 0x52) = 0;
  if (*(char *)(param_2 + 0x89) != '\0') {
    FUN_0001d4a8(param_1,param_2,0);
    *(undefined1 *)(param_2 + 0x89) = 0;
  }
  FUN_00019928(param_1,param_2,0);
  return;
}
