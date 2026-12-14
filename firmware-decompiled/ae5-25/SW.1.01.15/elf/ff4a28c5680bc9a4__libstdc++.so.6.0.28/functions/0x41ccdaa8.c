// 功能：实现 _M_init_pretr1：初始化、分配或创建对象并建立所需关联；调用 std::random_device::_M_init_pretr1、std::string::compare、strtoul、__throw_runtime_error、random_device::random_device，使用字符串 "mt19937"，根据条件分支处理，包含循环遍历。
// 名称：_M_init_pretr1
// 地址：0x41ccdaa8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::random_device::_M_init_pretr1(std::string const&) */

void __thiscall std::random_device::_M_init_pretr1(random_device *this,string *param_1)

{
  int iVar1;
  random_device *prVar2;
  ulong uVar3;
  char *__nptr;
  char *local_14 [2];

  iVar1 = std::string::compare(param_1,"mt19937");
  uVar3 = 0x1571;
  if ((iVar1 != 0) &&
     ((__nptr = *(char **)param_1, uVar3 = strtoul(__nptr,local_14,0), *__nptr == '\0' ||
      (*local_14[0] != '\0')))) {
                    /* WARNING: Subroutine does not return */
    __throw_runtime_error("random_device::random_device(const std::string&)");
  }
  iVar1 = 1;
  *(ulong *)this = uVar3;
  prVar2 = this;
  do {
    uVar3 = (uVar3 ^ uVar3 >> 0x1e) * 0x6c078965 + iVar1;
    iVar1 = iVar1 + 1;
    prVar2 = prVar2 + 4;
    *(ulong *)prVar2 = uVar3;
  } while (iVar1 != 0x270);
  *(undefined4 *)(this + 0x9c0) = 0x270;
  return;
}
