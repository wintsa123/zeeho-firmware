// 功能：功能未能确认；可见将 2 写入 param_2 偏移 0xb0 处的操作。
// 名称：FUN_0001792c
// 地址：0x1792c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001792c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (((*(short *)(param_2 + 0x16e) == 0) && (0 < *(int *)(param_2 + 0x10))) &&
     (*(int *)(param_2 + 0x3c) == 0)) {
    iVar1 = (DAT_0006414c + 2) / 3;
    *(int *)(param_2 + 0x10) = iVar1;
    *(undefined4 *)(param_2 + 0xb0) = 2;
    iVar2 = *(int *)(param_1 + 0x234);
    *(undefined4 *)(param_2 + 0x1c) = 0;
    iVar2 = iVar2 - iVar1;
    *(int *)(param_2 + 0xc) = iVar2;
    FUN_000138e4(param_2 + 0x48,*(undefined4 *)(param_1 + 0x234),iVar2,param_2,param_4);
    *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x234);
  }
  return;
}
