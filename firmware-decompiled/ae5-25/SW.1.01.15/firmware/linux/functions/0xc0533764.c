// 功能：在字符串数组中按名称查找匹配项并返回索引，未找到返回负值
// 名称：match_string
// 地址：0xc0533764
// 组件：Linux
// 反编译器：Ghidra 12.2

int match_string(int param_1,int param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;

  if (param_2 == 0) {
    return -0x16;
  }
  puVar5 = (undefined4 *)(param_1 + -4);
  iVar2 = 0;
  do {
    puVar5 = puVar5 + 1;
    if ((char *)*puVar5 == (char *)0x0) {
      return -0x16;
    }
    pcVar3 = (char *)*puVar5;
    pcVar4 = param_3;
    while( true ) {
      cVar1 = *pcVar4;
      if (cVar1 != *pcVar3) break;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
      if (cVar1 == '\0') {
        return iVar2;
      }
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == param_2) {
      return -0x16;
    }
  } while( true );
}
