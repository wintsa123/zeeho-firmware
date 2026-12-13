// 功能：移除 id_store。
// 名称：remove_id_store
// 地址：0xc05c3754
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 remove_id_store(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uStack_20;
  uint auStack_1c [2];

  iVar1 = sscanf(param_2,"%x %x",&uStack_20,auStack_1c);
  if (iVar1 < 2) {
    param_3 = 0xffffffea;
  }
  else {
    piVar3 = *(int **)(param_1 + -8);
    piVar2 = (int *)*piVar3;
    while (piVar3 != (int *)(param_1 + -8)) {
      if ((*(ushort *)((int)piVar3 + 10) == uStack_20) && (*(ushort *)(piVar3 + 3) == auStack_1c[0])
         ) {
        piVar2 = (int *)piVar3[1];
        iVar1 = *piVar3;
        *(int **)(iVar1 + 4) = piVar2;
        *piVar2 = iVar1;
        *piVar3 = 0x100;
        piVar3[1] = 0x200;
        kfree(piVar3);
        break;
      }
      piVar3 = piVar2;
      piVar2 = (int *)*piVar2;
    }
  }
  return param_3;
}
