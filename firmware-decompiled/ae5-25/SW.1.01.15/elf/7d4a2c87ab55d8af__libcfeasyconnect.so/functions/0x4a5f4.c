// 功能：析构 MyCluster 对象。
// 名称：~MyCluster
// 地址：0x4a5f4
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* MyCluster::~MyCluster() */

MyCluster * __thiscall MyCluster::~MyCluster(MyCluster *this)

{
  ~MyCluster(this);
  operator_delete(this);
  return this;
}
