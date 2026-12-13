// 功能：功能未能确认；函数体调用了 FUN_00097a02、FUN_0008b934。
// 名称：FUN_0001aac0
// 地址：0x1aac0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0001aac0(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;

  iVar1 = FUN_00097a02(&DAT_000a66ab,param_1);
  if (-1 < iVar1) {
    return;
  }
  pcVar5 = "subnet";
  do {
    iVar1 = FUN_0008b934(pcVar5);
    pcVar5 = pcVar5 + iVar1 + 1;
  } while (*pcVar5 != '\0');
  pcVar2 = (char *)FUN_000976be(pcVar5 + -0xa66ab);
  pcVar5 = pcVar2;
  pcVar4 = "subnet";
  do {
    cVar3 = *pcVar4;
    if (cVar3 == '\0') {
      if (pcVar4[1] == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("unknown option \'%s\', known options: %s",param_1,pcVar2);
      }
      cVar3 = ' ';
    }
    *pcVar5 = cVar3;
    pcVar5 = pcVar5 + 1;
    pcVar4 = pcVar4 + 1;
  } while( true );
}
