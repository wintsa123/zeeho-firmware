// 功能：QElapsedTimer：判断是否为 Valid。
// 名称：isValid
// 地址：0x414fbcd2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QElapsedTimer::isValid() const */

bool __thiscall QElapsedTimer::isValid(QElapsedTimer *this)

{
  if (*(int *)(this + 4) == -0x80000000 && *(int *)this == 0) {
    return false;
  }
  return *(int *)(this + 0xc) != -0x80000000 || *(int *)(this + 8) != 0;
}
