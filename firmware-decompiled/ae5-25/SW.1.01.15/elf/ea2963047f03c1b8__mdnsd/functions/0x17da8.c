// 功能：功能未能确认；函数体调用了 FUN_00030f98、FUN_00031012。
// 名称：FUN_00017da8
// 地址：0x17da8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_00017da8(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0x2164);
  do {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    if (*(short *)((int)piVar3 + 6) == 10) {
      uVar1 = (uint)*(byte *)piVar3[8];
      if (uVar1 != 0) {
        uVar1 = uVar1 + 1;
      }
      iVar2 = FUN_00030f98((byte *)piVar3[8] + uVar1,"\n_keepalive");
      if (iVar2 != 0) {
        return 1;
      }
    }
    if (((*(short *)((int)piVar3 + 6) == 0x21) &&
        (((piVar3[7] != 0 || (*(char *)((int)piVar3 + 0x4a) != '\0')) ||
         (iVar2 = FUN_00031012(piVar3[8]), iVar2 != 0)))) && (*(short *)(piVar3[9] + 8) != 0x900)) {
      return 1;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
