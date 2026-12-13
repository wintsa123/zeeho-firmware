// 功能：功能未能确认；可见对 __fragmentation_index 的调用。
// 名称：fragmentation_index
// 地址：0xc0474d4c
// 组件：Linux
// 反编译器：Ghidra 12.2

void fragmentation_index(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  bVar1 = false;
  iVar5 = 0;
  iStack_24 = 0;
  iStack_20 = 0;
  iStack_1c = 0;
  uVar3 = 0;
  do {
    iVar2 = *(int *)(param_1 + 0x70);
    param_1 = param_1 + 0x34;
    iStack_20 = iStack_20 + iVar2;
    if (param_2 <= uVar3) {
      bVar1 = true;
    }
    uVar4 = uVar3 + 1;
    if (param_2 <= uVar3) {
      iVar5 = iVar5 + (iVar2 << (uVar3 - param_2 & 0xff));
    }
    iStack_24 = iStack_24 + (iVar2 << (uVar3 & 0xff));
    uVar3 = uVar4;
  } while (uVar4 != 0xb);
  if (bVar1) {
    iStack_1c = iVar5;
  }
  __fragmentation_index(param_2,&iStack_24);
  return;
}
