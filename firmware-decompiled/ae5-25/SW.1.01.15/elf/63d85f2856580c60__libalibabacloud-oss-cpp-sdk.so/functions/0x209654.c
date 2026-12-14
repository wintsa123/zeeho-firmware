// 功能：实现 dispose：处理相关业务逻辑；调用 AlibabaCloud::OSS::SelectObjectRequest::dispose、FUN_00209f8a、FUN_00209fb0、FUN_00209ab8、shared_ptr，根据条件分支处理，返回处理结果。
// 名称：dispose
// 地址：0x209654
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SelectObjectRequest::dispose() const */

undefined4 __thiscall AlibabaCloud::OSS::SelectObjectRequest::dispose(SelectObjectRequest *this)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 auStack_2c [8];
  shared_ptr asStack_24 [8];
  shared_ptr asStack_1c [8];
  undefined4 local_14;

  local_14 = 0;
  bVar1 = std::operator!=((shared_ptr *)(this + 0x178),(_func_decltype_nullptr *)0x0);
  if (bVar1) {
    FUN_00209f8a(auStack_2c,this + 0x178);
    uVar2 = FUN_00209fb0(auStack_2c);
    local_14 = FUN_00209ab8(uVar2);
    std::shared_ptr<std::streambuf>::shared_ptr((_func_decltype_nullptr *)asStack_24);
    std::shared_ptr<std::streambuf>::operator=
              ((shared_ptr<std::streambuf> *)(this + 0x178),asStack_24);
    std::shared_ptr<std::streambuf>::~shared_ptr((shared_ptr<std::streambuf> *)asStack_24);
    FUN_00209e74(auStack_2c);
  }
  std::shared_ptr<std::iostream>::shared_ptr((_func_decltype_nullptr *)asStack_1c);
  std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(this + 0x180),asStack_1c);
  std::shared_ptr<std::iostream>::~shared_ptr((shared_ptr<std::iostream> *)asStack_1c);
  return local_14;
}
