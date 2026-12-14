// 功能：实现 truncate：处理相关业务逻辑；调用 QByteArray::truncate、resize，根据条件分支处理，返回处理结果。
// 名称：truncate
// 地址：0x414e4128
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::truncate(int) */

void __thiscall QByteArray::truncate(QByteArray *this,int param_1)

{
  if (param_1 < *(int *)(*(int *)this + 4)) {
    resize(this,param_1);
    return;
  }
  return;
}
