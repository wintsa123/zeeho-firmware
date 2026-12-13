// 功能：析构 ListObjectsV2Result 对象。
// 名称：~ListObjectsV2Result
// 地址：0x36566
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Result::~ListObjectsV2Result() */

ListObjectsV2Result * __thiscall
Aws::S3::Model::ListObjectsV2Result::~ListObjectsV2Result(ListObjectsV2Result *this)

{
  int iVar1;
  int iVar2;

  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  iVar2 = *(int *)(this + 0x60);
  for (iVar1 = *(int *)(this + 0x5c); iVar2 != iVar1; iVar1 = iVar1 + 0x1c) {
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)(this + 0x5c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x5c));
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  iVar2 = *(int *)(this + 8);
  for (iVar1 = *(int *)(this + 4); iVar2 != iVar1; iVar1 = iVar1 + 0xd8) {
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
    if (*(void **)(iVar1 + 0x50) != (void *)0x0) {
      operator_delete(*(void **)(iVar1 + 0x50));
    }
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  return this;
}
