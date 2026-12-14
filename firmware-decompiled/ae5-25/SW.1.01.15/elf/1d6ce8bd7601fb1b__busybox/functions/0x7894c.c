// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0009ade6、FUN_00075fe4、thunk_FUN_0008f50c、FUN_000786b8，操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007894c
// 地址：0x7894c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007894c(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;

  piVar1 = DAT_000d9a80;
  FUN_0008603c(DAT_000d9a80[0x34]);
  piVar1[0x34] = 0;
  piVar1[0x35] = 0;
  piVar1[0x37] = 0;
  if (piVar1[0x40] != 0) {
    FUN_0009ade6(piVar1 + 0x38);
    piVar1[0x40] = 0;
  }
  FUN_00075fe4();
  if ((DAT_000d9a98 & 0x8000) == 0) {
    uVar3 = 0x2f;
  }
  else {
    uVar3 = 0x3f;
  }
  thunk_FUN_0008f50c(uVar3);
  pcVar4 = (char *)FUN_000786b8(1);
  if (*pcVar4 == '\0') {
    FUN_0008603c();
    FUN_0007832c();
    return;
  }
  iVar5 = FUN_000900fc(piVar1 + 0x38,pcVar4,DAT_000d9a98 >> 4 & 2);
  FUN_0008603c(pcVar4);
  if (iVar5 != 0) {
    FUN_00075ffc(iVar5);
    FUN_0008603c(iVar5);
    return;
  }
  piVar1[0x35] = 0;
  piVar1[0x40] = 1;
  FUN_00077c58(0);
  while ((iVar5 = piVar1[0x35], iVar5 < piVar1[0x37] &&
         (*(int *)(piVar1[0x34] + iVar5 * 4) <= *piVar1))) {
    piVar1[0x35] = iVar5 + 1;
  }
  if ((int)(DAT_000d9a98 << 0x10) < 0) {
    piVar1[0x35] = iVar5 + -1;
  }
  piVar2 = DAT_000d9a80;
  if (DAT_000d9a80[0x40] == 0) {
    return;
  }
  uVar6 = piVar1[0x35] & ~(piVar1[0x35] >> 0x1f);
  if ((DAT_000d9a80[0x37] <= (int)uVar6) && (0 < DAT_000d9a80[10])) {
    DAT_000d9a80[0x36] = uVar6;
    FUN_0007800c();
  }
  if (piVar2[0x37] == 0) {
    FUN_00075ffc(&LAB_000b9248);
    return;
  }
  if (DAT_000d9a80[0x37] <= (int)uVar6) {
    uVar6 = DAT_000d9a80[0x37] - 1;
  }
  DAT_000d9a80[0x35] = uVar6 & ~((int)uVar6 >> 0x1f);
  FUN_000788b0(*(undefined4 *)(piVar2[0x34] + piVar2[0x35] * 4),0);
  return;
}
