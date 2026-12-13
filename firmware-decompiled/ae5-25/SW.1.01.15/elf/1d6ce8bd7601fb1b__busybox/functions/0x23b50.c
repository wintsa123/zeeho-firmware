// 功能：功能未能确认；函数体调用了 FUN_00084db4、FUN_0009ed02。
// 名称：FUN_00023b50
// 地址：0x23b50
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00023b50(void)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)FUN_00084db4("SHELL");
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    FUN_0009ed02();
    iVar2 = FUN_00096ec2();
    if ((iVar2 == 0) || (pcVar1 = *(char **)(iVar2 + 0x18), pcVar1 == (char *)0x0)) {
      pcVar1 = "/bin/sh";
    }
    else if (*pcVar1 == '\0') {
      pcVar1 = "/bin/sh";
    }
  }
  return pcVar1;
}
