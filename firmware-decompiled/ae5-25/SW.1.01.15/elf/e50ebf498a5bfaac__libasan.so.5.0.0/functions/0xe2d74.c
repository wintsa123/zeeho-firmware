// 功能：在给定上限内统计首个零字符前的字节数，上限为零时直接返回零。
// 名称：FUN_000e2d74
// 地址：0xe2d74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e2d74(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    pcVar2 = (char *)(param_1 + -1);
    iVar1 = 0;
    while (pcVar2 = pcVar2 + 1, *pcVar2 != '\0') {
      iVar1 = iVar1 + 1;
      if (param_2 == iVar1) {
        return iVar1;
      }
    }
  }
  return iVar1;
}
