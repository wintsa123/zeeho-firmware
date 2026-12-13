// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：FUN_00022280
// 地址：0x22280
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00022280(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  if (param_2 < 1) {
    return 0;
  }
  pcVar3 = (char *)(param_1 + -1);
  iVar1 = 0;
  pcVar2 = pcVar3 + param_2;
  do {
    pcVar3 = pcVar3 + 1;
    iVar1 = (int)*pcVar3 + iVar1 * 0x100;
  } while (pcVar3 != pcVar2);
  return iVar1;
}
