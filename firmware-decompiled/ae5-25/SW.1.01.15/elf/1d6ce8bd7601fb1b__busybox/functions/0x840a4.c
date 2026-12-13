// 功能：功能未能确认；通过 piVar1[0x2b] + 0x1c 处的函数指针间接调用。
// 名称：FUN_000840a4
// 地址：0x840a4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000840a4(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_128 [128];
  undefined1 auStack_a8 [132];

  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  FUN_0009bffc(auStack_a8);
  FUN_0009e662(2,auStack_a8,auStack_128);
  FUN_0009e05c(&DAT_000d9c2c);
  while (*(int *)(DAT_000d9d98 + iVar2 * 4) != 0) {
    FUN_0009e044(DAT_000d9d94 + iVar2 * 0x30,&DAT_000d9c2c);
  }
  if (piVar1[1] != 0) {
    FUN_0009ea74(iVar2);
  }
  if (*(code **)(piVar1[0x2b] + 0x1c) != (code *)0x0) {
    (**(code **)(piVar1[0x2b] + 0x1c))(piVar1 + 0x2a);
  }
  FUN_0008603c(piVar1);
  if ((*(char **)(param_1 + 0xc) != (char *)0x0) && (**(char **)(param_1 + 0xc) != '\0')) {
    FUN_0008603c();
  }
  if ((*(char **)(param_1 + 0x10) != (char *)0x0) && (**(char **)(param_1 + 0x10) != '\0')) {
    FUN_0008603c();
  }
  FUN_0008603c(param_1);
  FUN_0009e398(&DAT_000d9c2c);
  FUN_0009e662(2,auStack_128,0);
  FUN_0009deae(DAT_000d9d94 + iVar2 * 0x30);
  return;
}
