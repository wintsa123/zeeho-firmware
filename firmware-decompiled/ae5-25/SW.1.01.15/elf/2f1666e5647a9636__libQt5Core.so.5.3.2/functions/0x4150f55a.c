// 功能：实现 truncate：处理相关业务逻辑；调用 QString::truncate、resize，根据条件分支处理，返回处理结果。
// 名称：truncate
// 地址：0x4150f55a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::truncate(int) */

void __thiscall QString::truncate(QString *this,int param_1)

{
  if (param_1 < *(int *)(*(int *)this + 4)) {
    resize(this,param_1);
    return;
  }
  return;
}
