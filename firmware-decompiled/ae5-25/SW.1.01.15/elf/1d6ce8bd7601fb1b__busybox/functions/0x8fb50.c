// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0008fb50
// 地址：0x8fb50
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008fb50(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;

  do {
    do {
      pcVar2 = param_1 + 1;
      cVar1 = *param_1;
      param_1 = pcVar2;
    } while (cVar1 != ' ');
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return;
}
