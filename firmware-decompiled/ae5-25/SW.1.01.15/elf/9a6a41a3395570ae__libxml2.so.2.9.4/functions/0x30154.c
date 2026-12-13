// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：xmlAddDtdEntity
// 地址：0x30154
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAddDtdEntity(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  if (param_1 == 0) {
    __xmlSimpleError(2,0x209,0,"xmlAddDtdEntity: document is NULL",0);
    iVar1 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x30);
    if (iVar4 == 0) {
      __xmlSimpleError(2,0x20a,0,"xmlAddDtdEntity: document without external subset",0);
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0002f900(iVar4);
      if (iVar1 != 0) {
        uVar2 = *(undefined4 *)(iVar4 + 0x20);
        iVar3 = *(int *)(iVar4 + 0x10);
        *(int *)(iVar1 + 0x14) = iVar4;
        *(undefined4 *)(iVar1 + 0x20) = uVar2;
        if (iVar3 == 0) {
          *(int *)(iVar4 + 0xc) = iVar1;
          *(int *)(iVar4 + 0x10) = iVar1;
          return iVar1;
        }
        *(int *)(iVar3 + 0x18) = iVar1;
        *(int *)(iVar1 + 0x1c) = iVar3;
        *(int *)(iVar4 + 0x10) = iVar1;
      }
    }
  }
  return iVar1;
}
