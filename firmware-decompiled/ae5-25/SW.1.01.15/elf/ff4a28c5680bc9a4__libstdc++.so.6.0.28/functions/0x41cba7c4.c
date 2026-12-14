// 功能：实现 _M_init：初始化、分配或创建对象并建立所需关联；调用 std::random_device::_M_init、__cxx11::string::compare、fopen、__throw_runtime_error、random_device::random_device，使用字符串 "default"，并访问全局量 LAB_41cba808，根据条件分支处理。
// 名称：_M_init
// 地址：0x41cba7c4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_init(std::__cxx11::string const&) */

void __thiscall std::random_device::_M_init(random_device *this,string *param_1)

{
  int iVar1;
  FILE *pFVar2;
  char *__filename;

  __filename = *(char **)param_1;
  iVar1 = __cxx11::string::compare(param_1,"default");
  if (iVar1 == 0) {
    __filename = "/dev/urandom";
  }
  else {
    iVar1 = __cxx11::string::compare(param_1,"/dev/urandom");
    if ((iVar1 != 0) && (iVar1 = __cxx11::string::compare(param_1,"/dev/random"), iVar1 != 0))
    goto LAB_41cba808;
  }
  pFVar2 = fopen(__filename,"rb");
  *(FILE **)this = pFVar2;
  if (pFVar2 != (FILE *)0x0) {
    return;
  }
LAB_41cba808:
                    /* WARNING: Subroutine does not return */
  __throw_runtime_error("random_device::random_device(const std::string&)");
}
