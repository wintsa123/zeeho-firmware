// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：ac6_get_next
// 地址：0xc06984d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ac6_get_next(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 auStack_90 [128];

  piVar3 = *(int **)(param_1 + 0x48);
  if (*(int *)(param_2 + 0x18) != 0) {
    return *(int *)(param_2 + 0x18);
  }
  iVar1 = piVar3[1];
  do {
    if (iVar1 != 0) {
      __local_bh_enable_ip(0xc06984ec,0x200);
    }
    do {
      puVar2 = *(undefined4 **)(*piVar3 + 0x34);
      if (puVar2 == &DAT_c082e368) {
        *piVar3 = 0;
LAB_c0698526:
        piVar3[1] = 0;
        return 0;
      }
      *piVar3 = (int)(puVar2 + -0xd);
      if (puVar2 + -0xd == (undefined4 *)0x0) goto LAB_c0698526;
      iVar1 = puVar2[100];
      piVar3[1] = iVar1;
    } while (iVar1 == 0);
    *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
    iVar1 = piVar3[1];
    if (*(int *)(iVar1 + 0x70) != 0) {
      return *(int *)(iVar1 + 0x70);
    }
  } while( true );
}
