// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_0028e548
// 地址：0x28e548
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0028e548(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (**(char **)(param_1 + 0xc) == 'T') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    iVar1 = FUN_0028e514();
    if (-1 < iVar1) {
      iVar4 = *(int *)(param_1 + 0x14);
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
      if (iVar4 < *(int *)(param_1 + 0x18)) {
        iVar3 = *(int *)(param_1 + 0x10);
        iVar2 = iVar3 + iVar4 * 0x10;
        *(undefined4 *)(iVar2 + 4) = 0;
        *(int *)(param_1 + 0x14) = iVar4 + 1;
        *(undefined4 *)(iVar3 + iVar4 * 0x10) = 5;
        *(int *)(iVar2 + 8) = iVar1;
        return iVar2;
      }
    }
  }
  return 0;
}
