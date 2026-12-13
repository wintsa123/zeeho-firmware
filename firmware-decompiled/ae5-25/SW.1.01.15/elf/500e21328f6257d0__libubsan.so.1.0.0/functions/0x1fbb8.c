// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001fbb8
// 地址：0x1fbb8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_0001fbb8(int param_1,int param_2)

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
