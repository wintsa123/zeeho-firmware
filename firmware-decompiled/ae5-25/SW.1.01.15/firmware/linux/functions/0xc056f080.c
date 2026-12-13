// 功能：功能未能确认；可见对 debugfs_remove、kfree 的调用。
// 名称：gckDEBUGFS_DIR_RemoveFiles
// 地址：0xc056f080
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckDEBUGFS_DIR_RemoveFiles(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;

  if (0 < param_3) {
    iVar5 = 0;
    do {
      piVar3 = *(int **)(param_1 + 4);
      piVar4 = (int *)*piVar3;
      if ((int *)(param_1 + 4) != piVar3) {
        while( true ) {
          piVar1 = piVar4;
          if (piVar3[-3] == param_2) {
            debugfs_remove(piVar3[-1]);
            piVar4 = (int *)piVar3[1];
            iVar2 = *piVar3;
            *(int **)(iVar2 + 4) = piVar4;
            *piVar4 = iVar2;
            *piVar3 = 0x100;
            piVar3[1] = 0x200;
            kfree(piVar3 + -3);
            piVar4 = (int *)*piVar1;
          }
          else {
            piVar4 = (int *)*piVar1;
          }
          if ((int *)(param_1 + 4) == piVar1) break;
          piVar3 = piVar1;
        }
      }
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 8;
    } while (param_3 != iVar5);
  }
  return 0;
}
