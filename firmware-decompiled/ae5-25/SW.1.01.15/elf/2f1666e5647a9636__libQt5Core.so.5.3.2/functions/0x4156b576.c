// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x84 处的操作。
// 名称：FUN_4156b576
// 地址：0x4156b576
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4156b576(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  QString aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (*(int *)(param_1 + 0x40) == 0) {
    pcVar1 = ".conf";
  }
  else {
    pcVar1 = ".ini";
  }
  FUN_414dabe4(&local_30,pcVar1);
  piVar4 = (int *)0x0;
  FUN_414dac3c((QString *)(param_1 + 0x80),local_30,uStack_2c);
  *(undefined4 *)(param_1 + 0x84) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  if (1 < *(int *)(param_1 + 0x40)) {
    FUN_414de02c(auStack_34,&DAT_4178d6a4);
    if (-2 < DAT_4178d668) {
      piVar4 = (int *)FUN_4156acf6();
    }
    iVar2 = *(int *)(param_1 + 0x40) + -0x11;
    if ((-1 < iVar2) && (iVar3 = *piVar4, iVar2 < *(int *)(iVar3 + 4))) {
      FUN_4156f0f4(aQStack_28,*(int *)(iVar3 + 0xc) + iVar2 * 0x10 + iVar3);
      QString::operator=((QString *)(param_1 + 0x80),aQStack_28);
      *(undefined4 *)(param_1 + 0x78) = local_24;
      *(undefined4 *)(param_1 + 0x7c) = local_20;
      *(undefined4 *)(param_1 + 0x84) = local_1c;
      FUN_414d7bdc(aQStack_28);
    }
    FUN_4156ad7a(auStack_34);
  }
  return;
}
