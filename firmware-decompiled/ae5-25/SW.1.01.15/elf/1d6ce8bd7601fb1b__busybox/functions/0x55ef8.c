// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00055ef8
// 地址：0x55ef8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00055ef8(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  if (*(int *)(DAT_000d9ac8 + 0x14) == 0) {
    return;
  }
  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  iVar1 = DAT_000d9ac8;
  iVar5 = 0;
  puVar2 = *(undefined4 **)(DAT_000d9ac8 + 0x14);
  puVar3 = puVar2;
  do {
    if ((int)puVar2[1] <= iVar5) {
      *(undefined4 *)(iVar1 + 0x14) = *puVar2;
      FUN_0008603c(puVar2);
      FUN_0005551c();
      return;
    }
    iVar4 = puVar3[3];
    if (iVar4 == -1) {
      if (param_1 == 0) {
        iVar4 = puVar3[2];
        goto LAB_00055f44;
      }
    }
    else if (iVar4 != -2) {
      if (param_1 == 0) {
        FUN_00055ed4(iVar4);
      }
LAB_00055f44:
      FUN_0009ea74(iVar4);
    }
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 2;
  } while( true );
}
