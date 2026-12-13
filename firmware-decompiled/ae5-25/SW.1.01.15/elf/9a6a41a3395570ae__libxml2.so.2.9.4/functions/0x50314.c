// 功能：功能未能确认；可见对 xmlListCreate 的调用。
// 名称：xmlListDup
// 地址：0x50314
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlListDup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (((param_1 == 0) ||
      (iVar1 = xmlListCreate(0,*(undefined4 *)(param_1 + 8),param_3,param_4,param_4), iVar1 == 0))
     || (iVar2 = FUN_000500e4(iVar1,param_1), iVar2 != 0)) {
    return 0;
  }
  return iVar1;
}
