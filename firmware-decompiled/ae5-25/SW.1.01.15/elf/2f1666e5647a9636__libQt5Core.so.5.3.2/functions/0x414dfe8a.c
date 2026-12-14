// 功能：实现 activeThreadCount：检查条件或比较数据并返回判断结果；调用 QThreadPoolPrivate::activeThreadCount，返回处理结果。
// 名称：activeThreadCount
// 地址：0x414dfe8a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThreadPoolPrivate::activeThreadCount() const */

int __thiscall QThreadPoolPrivate::activeThreadCount(QThreadPoolPrivate *this)

{
  return *(int *)(this + 100) +
         ((*(int *)(*(int *)(this + 0x44) + 0xc) -
          (*(int *)(*(int *)(this + 0x4c) + 0xc) - *(int *)(*(int *)(this + 0x4c) + 8))) -
         (*(int *)(*(int *)(this + 0x48) + 0xc) - *(int *)(*(int *)(this + 0x48) + 8)));
}
