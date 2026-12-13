// 功能：功能未能确认；可见将 0 写入 iVar4 偏移 0x1c 处的操作。
// 名称：FUN_0008bae0
// 地址：0x8bae0
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_0008bae0(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xf0);
  piVar2 = *(int **)(iVar4 + 0x24);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_0008aa28(iVar4 + 0x30);
    if (piVar2 == (int *)0x0) {
      if (*(int *)(iVar4 + 0x1c) == 0) {
        return (int *)0x0;
      }
      iVar1 = *(int *)(param_1 + 0xf0);
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      piVar2 = *(int **)(iVar1 + 0x40);
      *(byte *)(param_1 + 200) = *(byte *)(param_1 + 200) | 1;
      piVar3 = (int *)0x0;
      for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
        if (*piVar2 == 0xd) {
          piVar3 = piVar2;
        }
      }
      *(int **)(iVar1 + 0x50) = piVar3;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      iVar1 = FUN_0008aa28(iVar4 + 0x30);
      if (iVar1 == 0) {
        FUN_0008b868(param_1,0,"Exhausted data descriptors in format");
        return (int *)0x0;
      }
      *(int *)(iVar4 + 0x24) = iVar1;
      return (int *)&DAT_000af7ec;
    }
  }
  else {
    *(undefined4 *)(iVar4 + 0x24) = 0;
  }
  if (((*(int *)(iVar4 + 0x1c) == 0) && (*piVar2 - 0x16U < 0x1a)) &&
     ((int)((0x2003ff3U >> (*piVar2 - 0x16U & 0xff)) << 0x1f) < 0)) {
    *(undefined4 *)(iVar4 + 0x1c) = 1;
  }
  return piVar2;
}
