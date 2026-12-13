// 功能：功能未能确认；可见对 __xmlSimpleError 的调用。
// 名称：FUN_00078954
// 地址：0x78954
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00078954(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*param_1 == 0) || (iVar2 = param_1[1], iVar2 <= param_2)) {
    __xmlSimpleError(0x10,2,0,0,"Internal error: xmlSchemaItemListRemove, index error.\n",param_2);
    uVar1 = 0xffffffff;
  }
  else if (iVar2 == 1) {
    (*xmlFree)();
    uVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    iVar2 = iVar2 + -1;
    if (iVar2 != param_2) {
      while (param_2 < iVar2) {
        param_2 = param_2 + 1;
        *(undefined4 *)(*param_1 + param_2 * 4 + -4) = *(undefined4 *)(*param_1 + param_2 * 4);
      }
    }
    uVar1 = 0;
    param_1[1] = iVar2;
  }
  return uVar1;
}
