// 功能：实现 activeThreadCount：检查条件或比较数据并返回判断结果；调用 QThreadPool::activeThreadCount、FUN_414de02c、QThreadPoolPrivate::activeThreadCount、FUN_414dfdc0，返回处理结果。
// 名称：activeThreadCount
// 地址：0x414dff86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPool::activeThreadCount() const */

undefined4 QThreadPool::activeThreadCount(void)

{
  int in_r0;
  undefined4 uVar1;
  QThreadPoolPrivate *this;
  undefined1 auStack_14 [8];

  this = *(QThreadPoolPrivate **)(in_r0 + 4);
  FUN_414de02c(auStack_14,this + 0x40);
  uVar1 = QThreadPoolPrivate::activeThreadCount(this);
  FUN_414dfdc0(auStack_14);
  return uVar1;
}
