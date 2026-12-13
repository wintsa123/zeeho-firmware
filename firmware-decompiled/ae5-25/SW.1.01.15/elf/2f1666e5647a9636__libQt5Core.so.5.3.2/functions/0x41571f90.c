// 功能：析构 QFileSystemWatcher 对象。
// 名称：~QFileSystemWatcher
// 地址：0x41571f90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileSystemWatcher::~QFileSystemWatcher() */

QFileSystemWatcher * __thiscall QFileSystemWatcher::~QFileSystemWatcher(QFileSystemWatcher *this)

{
  ~QFileSystemWatcher(this);
  operator_delete(this);
  return this;
}
