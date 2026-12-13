// 功能：功能未能确认；可见对 _mxml_vstrdupf 的调用。
// 名称：mxmlNewTextf
// 地址：0x14b46
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlNewTextf(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00014a24(param_1,4,param_3,param_4,param_1,param_2);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x18) = param_2;
      uVar2 = _mxml_vstrdupf(param_3);
      *(undefined4 *)(iVar1 + 0x1c) = uVar2;
    }
  }
  return iVar1;
}
