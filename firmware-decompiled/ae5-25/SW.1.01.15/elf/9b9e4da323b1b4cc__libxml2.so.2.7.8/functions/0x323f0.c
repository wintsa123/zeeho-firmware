// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xmlParserFindNodeInfoIndex
// 地址：0x323f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlParserFindNodeInfoIndex(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  if ((param_1 == 0) || (param_2 == 0)) {
    iVar2 = -1;
  }
  else {
    bVar1 = false;
    uVar5 = *(uint *)(param_1 + 4);
    uVar4 = 1;
    iVar2 = 0;
    while ((uVar4 <= uVar5 && (!bVar1))) {
      iVar2 = uVar4 + (uVar5 - uVar4 >> 1);
      uVar3 = *(uint *)(iVar2 * 0x14 + *(int *)(param_1 + 8) + -0x14);
      if (uVar3 == param_2) {
        bVar1 = true;
      }
      else {
        if (param_2 < uVar3) {
          uVar5 = iVar2 - 1;
        }
        if (uVar3 < param_2) {
          uVar4 = iVar2 + 1;
        }
      }
    }
    if ((iVar2 != 0) && (param_2 <= *(uint *)(iVar2 * 0x14 + *(int *)(param_1 + 8) + -0x14))) {
      iVar2 = iVar2 + -1;
    }
  }
  return iVar2;
}
