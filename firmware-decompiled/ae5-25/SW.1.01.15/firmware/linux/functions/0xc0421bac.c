// 功能：功能未能确认；可见对 __insert_resource 的调用。
// 名称：insert_resource
// 地址：0xc0421bac
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 insert_resource(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __insert_resource();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}
