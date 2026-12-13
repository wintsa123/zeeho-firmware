// 功能：功能未能确认；可见对 xmlXPtrNewLocationSetNodes、valuePush 的调用。
// 名称：FUN_0006446c
// 地址：0x6446c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0006446c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x50);
    if (iVar2 != 0) {
      uVar1 = xmlXPtrNewLocationSetNodes(iVar2);
      valuePush(param_1,uVar1);
      return;
    }
    uVar1 = 0x10;
  }
  else {
    uVar1 = 0xc;
  }
  xmlXPathErr(param_1,uVar1);
  return;
}
