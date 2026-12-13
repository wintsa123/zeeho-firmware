// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00096512
// 地址：0x96512
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096512(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;

  for (iVar3 = 0; param_1[iVar3] != '\0'; iVar3 = iVar3 + 1) {
  }
  pcVar4 = param_1 + iVar3;
  cVar2 = '\0';
  while (pcVar4 != param_1) {
    pcVar1 = pcVar4 + -1;
    pcVar4 = pcVar4 + -1;
    if (*pcVar1 == '.') {
      *pcVar4 = cVar2;
      cVar2 = '\0';
    }
    else {
      cVar2 = cVar2 + '\x01';
    }
  }
  return;
}
