// 功能：实现 FileSpecifyEncoding：处理相关业务逻辑；调用 ECSDK_MARKUP::FilePos::FileSpecifyEncoding、memcmp、std::__cxx11::string::compare、std::__cxx11::string::_M_assign，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FileSpecifyEncoding
// 地址：0x189afc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::FilePos::FileSpecifyEncoding(std::__cxx11::string*) */

void __thiscall ECSDK_MARKUP::FilePos::FileSpecifyEncoding(FilePos *this,string *param_1)

{
  string *this_00;
  int iVar1;
  size_t __n;

  if (param_1 == (string *)0x0) {
    return;
  }
  __n = *(size_t *)(this + 0x3c);
  if ((__n == *(size_t *)(param_1 + 4)) &&
     ((__n == 0 || (iVar1 = memcmp(*(void **)(this + 0x38),*(void **)param_1,__n), iVar1 == 0)))) {
    return;
  }
  if ((*(int *)(this + 0x18) == 1) &&
     (iVar1 = std::__cxx11::string::compare(param_1,""), iVar1 != 0)) {
    this_00 = (string *)(this + 0x38);
  }
  else {
    this_00 = param_1;
    param_1 = (string *)(this + 0x38);
  }
  std::__cxx11::string::_M_assign(this_00,param_1);
  return;
}
