// 功能：功能未能确认；可见对 xmlListCreate、xmlListCopy 的调用。
// 名称：xmlListDup
// 地址：0x47844
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlListDup(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (((param_1 == 0) ||
      (iVar1 = xmlListCreate(0,*(undefined4 *)(param_1 + 8),param_3,param_4,param_4), iVar1 == 0))
     || (iVar2 = xmlListCopy(iVar1,param_1), iVar2 != 0)) {
    iVar1 = 0;
  }
  return iVar1;
}
