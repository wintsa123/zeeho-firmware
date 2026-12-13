// 功能：QMetaMethodBuilder：设置 Access。
// 名称：setAccess
// 地址：0x415a64e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaMethodBuilder::setAccess(QMetaMethod::Access) */

void __thiscall QMetaMethodBuilder::setAccess(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = d_func();
  if (iVar1 != 0) {
    if ((*(uint *)(iVar1 + 0x10) & 0xf) >> 2 != 1) {
      *(uint *)(iVar1 + 0x10) = *(uint *)(iVar1 + 0x10) & 0xfffffffc | param_2;
    }
  }
  return;
}
