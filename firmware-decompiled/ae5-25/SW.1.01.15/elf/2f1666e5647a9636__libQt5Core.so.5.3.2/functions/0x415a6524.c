// 功能：实现 revision：处理相关业务逻辑；调用 QMetaMethodBuilder::revision、d_func，根据条件分支处理，返回处理结果。
// 名称：revision
// 地址：0x415a6524
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::revision() const */

undefined4 QMetaMethodBuilder::revision(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = d_func();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x14);
  }
  return uVar2;
}
