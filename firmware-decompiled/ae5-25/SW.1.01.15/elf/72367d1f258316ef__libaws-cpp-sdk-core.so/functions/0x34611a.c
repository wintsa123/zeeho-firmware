// 功能：构造 Document 对象。
// 名称：Document
// 地址：0x34611a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Document::Document(std::__cxx11::string const&) */

Document * __thiscall Aws::Utils::Document::Document(Document *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  char *local_c;

  this[4] = (Document)0x1;
  std::__cxx11::string::string((string *)(this + 8));
  uVar2 = std::__cxx11::string::c_str();
  uVar2 = cJSON_AS4CPP_ParseWithOpts(uVar2,&local_c,1,&local_c,param_1);
  *(undefined4 *)this = uVar2;
  if ((*(int *)this == 0) || (iVar3 = cJSON_AS4CPP_IsInvalid(*(undefined4 *)this), iVar3 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    this[4] = (Document)0x0;
    std::__cxx11::string::operator=((string *)(this + 8),"Failed to parse JSON at: ");
    std::__cxx11::string::operator+=((string *)(this + 8),local_c);
  }
  return this;
}
