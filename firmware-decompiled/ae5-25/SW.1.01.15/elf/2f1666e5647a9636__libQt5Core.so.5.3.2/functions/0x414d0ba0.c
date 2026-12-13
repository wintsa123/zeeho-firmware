// 功能：通过过程链接表转发对 QMutexPool::~QMutexPool 的调用。
// 名称：~QMutexPool
// 地址：0x414d0ba0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QMutexPool::~QMutexPool(QMutexPool *this)

{
  ~QMutexPool(this);
  return;
}
