// 功能：功能未能确认；可见对 xmlNodeGetContent、valuePush 的调用。
// 名称：xmlXPathStringFunction
// 地址：0x6c584
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathStringFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0xc);
    iVar1 = xmlNodeGetContent(*(undefined4 *)(iVar3 + 4));
    if (iVar1 == 0) {
      iVar1 = FUN_00067d50(0,0);
    }
    uVar2 = FUN_0006bbc0(iVar3,iVar1);
    valuePush(param_1,uVar2);
    return;
  }
  if (param_2 != 1) {
    xmlXPathErr(param_1,0xc,param_3,param_4);
    return;
  }
  if (*(int *)(param_1 + 0x14) <= *(int *)(param_1 + 0x2c)) {
    xmlXPathErr(param_1,0x17,*(int *)(param_1 + 0x2c),param_4);
    return;
  }
  iVar1 = valuePop();
  if (iVar1 == 0) {
    xmlXPathErr(param_1,10);
    return;
  }
  uVar2 = FUN_0006c3b4(*(undefined4 *)(param_1 + 0xc),iVar1);
  valuePush(param_1,uVar2);
  return;
}
