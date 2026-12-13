// 功能：功能未能确认；函数体调用了 FUN_0008b934、FUN_000974c8。
// 名称：FUN_00035eb4
// 地址：0x35eb4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00035eb4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;

  while( true ) {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar4 = param_1[1];
    iVar2 = FUN_0008b934(iVar4 + 1);
    iVar4 = iVar4 + iVar2 + 2;
    if (*(char *)param_1[1] == '\0') {
      pcVar1 = FUN_0009ef90;
    }
    else {
      pcVar1 = FUN_0009ed4e;
    }
    iVar2 = (*(pcVar1 + 1))(iVar4,(char *)param_1[1] + 1);
    if (iVar2 != 0) break;
    param_1 = (int *)*param_1;
  }
  puVar3 = &DAT_000aa768;
  if (*(char *)param_1[1] == '\0') {
    puVar3 = &DAT_000a78cf;
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("can\'t create %slink \'%s\' to \'%s\'",puVar3,(char *)param_1[1] + 1,iVar4,param_4);
}
