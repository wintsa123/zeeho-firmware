// 功能：功能未能确认；可见对 _mxml_vstrdupf 的调用。
// 名称：mxmlNewOpaquef
// 地址：0x14ad8
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlNewOpaquef(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00014a24(param_1,2,param_3,param_4,param_1,param_2);
    if (iVar1 != 0) {
      uVar2 = _mxml_vstrdupf(param_2);
      *(undefined4 *)(iVar1 + 0x18) = uVar2;
    }
  }
  return iVar1;
}
