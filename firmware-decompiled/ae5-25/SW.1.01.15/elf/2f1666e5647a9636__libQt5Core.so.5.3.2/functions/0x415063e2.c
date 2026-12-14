// 功能：实现 pos：处理相关业务逻辑；调用 QRegExp::pos，根据条件分支处理，返回处理结果。
// 名称：pos
// 地址：0x415063e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::pos(int) const */

undefined4 __thiscall QRegExp::pos(QRegExp *this,int param_1)

{
  if ((param_1 < 0) || (*(int *)(*(int *)this + 0x6c) / 2 <= param_1)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(*(int *)this + 100) + param_1 * 8);
}
