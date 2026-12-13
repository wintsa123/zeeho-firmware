// 功能：功能未能确认；可见将 0 写入 iVar2 偏移 4 处的操作。
// 名称：FUN_000f4d04
// 地址：0xf4d04
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000f4d04(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (**(char **)(param_1 + 0xc) == 'T') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
    iVar1 = FUN_000f4cd0();
    if ((-1 < iVar1) && (iVar3 = *(int *)(param_1 + 0x14), iVar3 < *(int *)(param_1 + 0x18))) {
      iVar4 = *(int *)(param_1 + 0x10);
      iVar2 = iVar4 + iVar3 * 0x10;
      *(undefined4 *)(iVar2 + 4) = 0;
      *(int *)(param_1 + 0x14) = iVar3 + 1;
      *(undefined4 *)(iVar4 + iVar3 * 0x10) = 5;
      *(int *)(iVar2 + 8) = iVar1;
      return iVar2;
    }
  }
  return 0;
}
