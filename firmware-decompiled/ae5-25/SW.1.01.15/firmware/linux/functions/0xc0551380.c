// 功能：检查 tty_count。
// 名称：check_tty_count
// 地址：0xc0551380
// 组件：Linux
// 反编译器：Ghidra 12.2

int check_tty_count(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar4 = 0;
  for (piVar1 = *(int **)(param_1 + 0x16c); (int *)(param_1 + 0x16c) != piVar1;
      piVar1 = (int *)*piVar1) {
    iVar4 = iVar4 + 1;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (((*(int *)(iVar2 + 0x28) == 0x20004) && (*(int *)(param_1 + 0x138) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0x138) + 0x118) != 0)) {
    iVar4 = iVar4 + 1;
  }
  if (*(int *)(param_1 + 0x118) == iVar4) {
    iVar4 = 0;
  }
  else {
    if (param_1 == 0) {
      puVar5 = &DAT_c07556d8;
      pcVar3 = "NULL tty";
    }
    else {
      if (iVar2 == 0) {
        puVar5 = &DAT_c07556d8;
      }
      else {
        puVar5 = *(undefined1 **)(iVar2 + 0x14);
      }
      pcVar3 = (char *)(param_1 + 0xcc);
    }
    printk(&DAT_c0764094,puVar5,pcVar3,param_2,*(int *)(param_1 + 0x118),iVar4);
  }
  return iVar4;
}
