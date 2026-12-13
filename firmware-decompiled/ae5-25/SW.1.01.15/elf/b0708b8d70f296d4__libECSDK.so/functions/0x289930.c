// 功能：功能未能确认；可见对 std::string::compare、strtoul 的调用。
// 名称：_M_init_pretr1
// 地址：0x289930
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::random_device::_M_init_pretr1(std::string const&) */

void __thiscall std::random_device::_M_init_pretr1(random_device *this,string *param_1)

{
  int iVar1;
  uint uVar2;
  random_device *prVar3;
  char *__nptr;
  char *local_14 [2];

  iVar1 = std::string::compare(param_1,"mt19937");
  if (iVar1 == 0) {
    uVar2 = 0x1571;
  }
  else {
    __nptr = *(char **)param_1;
    uVar2 = strtoul(__nptr,local_14,0);
    if ((*__nptr == '\0') || (*local_14[0] != '\0')) {
                    /* WARNING: Subroutine does not return */
      __throw_runtime_error("random_device::random_device(const std::string&)");
    }
  }
  iVar1 = 1;
  *(uint *)this = uVar2;
  prVar3 = this;
  do {
    uVar2 = (uVar2 ^ uVar2 >> 0x1e) * 0x6c078965 + iVar1;
    iVar1 = iVar1 + 1;
    prVar3 = prVar3 + 4;
    *(uint *)prVar3 = uVar2;
  } while (iVar1 != 0x270);
  *(undefined4 *)(this + 0x9c0) = 0x270;
  return;
}
