// 功能：Aws::S3::S3Request::GetHeaders 先取基类请求头，缺失 Content-Type 时补 "application/xml"，并写入 API 版本头 "2006-03-01"。
// 名称：GetHeaders[abi:cxx11]
// 地址：0x31504
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Request::GetHeaders[abi:cxx11]() const */

void Aws::S3::S3Request::GetHeaders_abi_cxx11_(void)

{
  int in_r0;
  int iVar1;
  int *in_r1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  pair_conflict apStack_60 [8];
  pair_conflict apStack_58 [8];
  string asStack_50 [24];
  undefined1 auStack_38 [24];

  (**(code **)(*in_r1 + 0x98))();
  if (*(int *)(in_r0 + 0x14) != 0) {
    FUN_000314d8(asStack_50,&Http::CONTENT_TYPE_HEADER);
    uVar4 = in_r0 + 4;
    uVar2 = *(uint *)(in_r0 + 8);
    uVar3 = uVar4;
    while (uVar2 != 0) {
      iVar1 = std::__cxx11::string::compare((string *)(uVar2 + 0x10));
      if (iVar1 < 0) {
        uVar2 = *(uint *)(uVar2 + 0xc);
      }
      else {
        uVar2 = *(uint *)(uVar2 + 8);
        uVar3 = uVar2;
      }
    }
    if (uVar4 != uVar3) {
      iVar1 = std::__cxx11::string::compare(asStack_50);
      uVar3 = uVar3 & ~(iVar1 >> 0x20);
      if (iVar1 < 0) {
        uVar3 = uVar4;
      }
    }
    std::__cxx11::string::_M_dispose();
    if (uVar3 != uVar4) goto LAB_000315a2;
  }
  FUN_000314d8(asStack_50,&Http::CONTENT_TYPE_HEADER);
  FUN_000314d8(auStack_38,"application/xml");
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>(apStack_60);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)asStack_50);
LAB_000315a2:
  FUN_000314d8(asStack_50,&Http::API_VERSION_HEADER);
  FUN_000314d8(auStack_38,"2006-03-01");
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::_M_emplace_unique<std::pair<std::__cxx11::string,std::__cxx11::string>>(apStack_58);
  std::pair<std::__cxx11::string,std::__cxx11::string>::~pair
            ((pair<std::__cxx11::string,std::__cxx11::string> *)asStack_50);
  return;
}
