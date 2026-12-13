// 功能：析构 QVectorPath 对象。
// 名称：~QVectorPath
// 地址：0x41b7afe0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVectorPath::~QVectorPath() */

QVectorPath * __thiscall QVectorPath::~QVectorPath(QVectorPath *this)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (*(int *)(this + 0xc) << 0x16 < 0) {
    puVar1 = *(undefined4 **)(this + 0x20);
    while (puVar1 != (undefined4 *)0x0) {
      if (puVar1[1] != 0) {
        (*(code *)puVar1[2])(*puVar1);
      }
      puVar2 = (undefined4 *)puVar1[3];
      operator_delete(puVar1);
      puVar1 = puVar2;
    }
  }
  return this;
}
