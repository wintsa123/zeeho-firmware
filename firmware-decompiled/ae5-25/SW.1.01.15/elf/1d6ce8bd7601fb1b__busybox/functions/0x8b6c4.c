// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_0008b6c4
// 地址：0x8b6c4
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0008b6c4(int param_1,char param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;

  pcVar1 = (char *)(param_3 + -1 + param_1);
  do {
    pcVar2 = pcVar1;
    if (pcVar2 == (char *)(param_1 + -1)) {
      return (char *)0x0;
    }
    pcVar1 = pcVar2 + -1;
  } while (*pcVar2 != param_2);
  return pcVar2;
}
