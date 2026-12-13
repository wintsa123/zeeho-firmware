// 功能：功能未能确认；可见对 std::string::compare、fopen 的调用。
// 名称：_M_init
// 地址：0x41ccda44
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_init(std::string const&) */

void __thiscall std::random_device::_M_init(random_device *this,string *param_1)

{
  int iVar1;
  FILE *pFVar2;
  char *__filename;

  __filename = *(char **)param_1;
  iVar1 = std::string::compare(param_1,"default");
  if (iVar1 == 0) {
    __filename = "/dev/urandom";
  }
  else {
    iVar1 = std::string::compare(param_1,"/dev/urandom");
    if ((iVar1 != 0) && (iVar1 = std::string::compare(param_1,"/dev/random"), iVar1 != 0))
    goto LAB_41ccda88;
  }
  pFVar2 = fopen(__filename,"rb");
  *(FILE **)this = pFVar2;
  if (pFVar2 != (FILE *)0x0) {
    return;
  }
LAB_41ccda88:
                    /* WARNING: Subroutine does not return */
  __throw_runtime_error("random_device::random_device(const std::string&)");
}
