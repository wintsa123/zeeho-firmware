// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::reallocData，根据条件分支处理，返回处理结果。
// 名称：FUN_41573a3c
// 地址：0x41573a3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41573a3c(undefined4 *param_1)

{
  uint *puVar1;
  QString *this;

  this = (QString *)*param_1;
  puVar1 = *(uint **)this;
  if ((1 < *puVar1) || (puVar1[3] != 0x10)) {
    QString::reallocData(this,puVar1[1] + 1,false);
  }
  return *(int *)this + *(int *)(*(int *)this + 0xc) + param_1[1] * 2;
}
