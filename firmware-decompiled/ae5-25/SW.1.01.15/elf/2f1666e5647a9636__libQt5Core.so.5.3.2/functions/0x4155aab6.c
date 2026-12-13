// 功能：QProcessEnvironment：判断是否为 Empty。
// 名称：isEmpty
// 地址：0x4155aab6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::isEmpty() const */

bool __thiscall QProcessEnvironment::isEmpty(QProcessEnvironment *this)

{
  if (*(int *)this == 0) {
    return true;
  }
  return *(int *)(*(int *)(*(int *)this + 4) + 0xc) == 0;
}
