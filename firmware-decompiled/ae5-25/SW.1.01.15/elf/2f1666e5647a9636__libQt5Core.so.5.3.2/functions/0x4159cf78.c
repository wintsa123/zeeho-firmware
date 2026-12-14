// 功能：实现 classInfoOffset：处理相关业务逻辑；调用 QMetaObject::classInfoOffset，包含循环遍历，返回处理结果。
// 名称：classInfoOffset
// 地址：0x4159cf78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::classInfoOffset() const */

int __thiscall QMetaObject::classInfoOffset(QMetaObject *this)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  for (piVar2 = *(int **)this; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    iVar1 = iVar1 + *(int *)(piVar2[2] + 8);
  }
  return iVar1;
}
