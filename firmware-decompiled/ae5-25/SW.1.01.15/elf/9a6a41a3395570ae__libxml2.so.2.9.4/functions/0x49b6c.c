// 功能：功能未能确认；根据 *(undefined4 *)(param_1 + 4) 分派处理分支。
// 名称：xmlChildElementCount
// 地址：0x49b6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlChildElementCount(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    return 0;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 1:
  case 6:
  case 9:
  case 0xb:
  case 0xd:
    break;
  default:
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return 0;
  }
  iVar2 = 0;
  do {
    piVar1 = (int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 0x18);
    if (*piVar1 == 1) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar3 != 0);
  return iVar2;
}
