// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlChildElementCount
// 地址：0x420c2
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlChildElementCount(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (((param_1 == 0) || (0xd < *(uint *)(param_1 + 4))) ||
     ((1 << (*(uint *)(param_1 + 4) & 0xff) & 0x2242U) == 0)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  while (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 0x18);
    if (*piVar1 == 1) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
