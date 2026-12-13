// 功能：功能未能确认；可见对 valuePop、valuePush 的调用。
// 名称：xmlXPathIdFunction
// 地址：0x5d650
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathIdFunction(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 1) {
    puVar1 = (uint *)valuePop();
    if (puVar1 != (uint *)0x0) {
      if ((*puVar1 & 0xfffffff7) != 1) {
        iVar5 = FUN_0005d5d0(*(undefined4 *)(param_1 + 0xc),puVar1);
        uVar4 = FUN_0005bbc0(**(undefined4 **)(param_1 + 0xc),*(undefined4 *)(iVar5 + 0x18));
        uVar4 = FUN_0005c5f0(*(undefined4 *)(param_1 + 0xc),uVar4);
        valuePush(param_1,uVar4);
        FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar5);
        return;
      }
      uVar4 = xmlXPathNodeSetCreate(0);
      if (puVar1[1] != 0) {
        for (iVar5 = 0; iVar5 < *(int *)puVar1[1]; iVar5 = iVar5 + 1) {
          iVar2 = xmlXPathCastNodeToString(*(undefined4 *)(((int *)puVar1[1])[2] + iVar5 * 4));
          uVar3 = FUN_0005bbc0(**(undefined4 **)(param_1 + 0xc),iVar2);
          uVar4 = xmlXPathNodeSetMerge(uVar4,uVar3);
          xmlXPathFreeNodeSet(uVar3);
          if (iVar2 != 0) {
            (*xmlFree)(iVar2);
          }
        }
      }
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),puVar1);
      uVar4 = FUN_0005c5f0(*(undefined4 *)(param_1 + 0xc),uVar4);
      valuePush(param_1,uVar4);
      return;
    }
    uVar4 = 10;
  }
  else {
    uVar4 = 0xc;
  }
  xmlXPathErr(param_1,uVar4);
  return;
}
