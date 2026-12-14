// 功能：向资源树插入新资源的封装函数，调用 __insert_resource。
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
