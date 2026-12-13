// 功能：功能未能确认；可见对 xmlErrMemory、xmlNextChar 的调用。
// 名称：xmlParseVersionNum
// 地址：0x38174
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

byte * xmlParseVersionNum(int param_1)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  pbVar2 = (byte *)(*xmlMallocAtomic)(10);
  if (pbVar2 == (byte *)0x0) {
    xmlErrMemory(param_1,0);
  }
  else {
    bVar1 = **(byte **)(*(int *)(param_1 + 0x24) + 0x10);
    if (9 < bVar1 - 0x30) {
      (*xmlFree)();
      return (byte *)0x0;
    }
    *pbVar2 = bVar1;
    xmlNextChar(param_1);
    if (**(char **)(*(int *)(param_1 + 0x24) + 0x10) == '.') {
      pbVar2[1] = 0x2e;
      xmlNextChar(param_1);
      uVar6 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
      if (uVar6 - 0x30 < 10) {
        iVar7 = 10;
        iVar5 = 3;
        while( true ) {
          iVar4 = iVar5 + 1;
          pbVar2[iVar5 + -1] = (byte)uVar6;
          xmlNextChar(param_1);
          uVar6 = (uint)**(byte **)(*(int *)(param_1 + 0x24) + 0x10);
          if (9 < uVar6 - 0x30) break;
          iVar5 = iVar4;
          if (iVar7 <= iVar4) {
            iVar7 = iVar7 << 1;
            pbVar3 = (byte *)(*xmlRealloc)(pbVar2,iVar7);
            if (pbVar3 == (byte *)0x0) {
              (*xmlFree)(pbVar2);
              xmlErrMemory(param_1,0);
              return (byte *)0x0;
            }
            pbVar2 = pbVar3;
          }
        }
      }
      else {
        iVar5 = 2;
      }
      pbVar2[iVar5] = 0;
      return pbVar2;
    }
    (*xmlFree)(pbVar2);
  }
  return (byte *)0x0;
}
