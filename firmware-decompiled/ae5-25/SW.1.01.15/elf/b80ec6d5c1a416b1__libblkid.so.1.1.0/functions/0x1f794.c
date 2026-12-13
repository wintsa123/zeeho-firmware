// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0001f794
// 地址：0x1f794
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001f794(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  do {
    piVar1 = *(int **)(param_1 + 0x14);
    do {
      if (piVar1 == (int *)(param_1 + 0x14)) {
        return;
      }
      iVar2 = piVar1[-0xc];
      piVar1[-0xc] = iVar2 + -1;
    } while (0 < iVar2 + -1);
    iVar2 = *piVar1;
    piVar3 = (int *)piVar1[1];
    *(int **)(iVar2 + 4) = piVar3;
    *piVar3 = iVar2;
    free(piVar1 + -0x10);
  } while( true );
}
