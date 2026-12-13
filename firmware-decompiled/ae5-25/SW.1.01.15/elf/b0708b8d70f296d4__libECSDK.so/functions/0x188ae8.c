// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x188ae8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00188b36) */
/* WARNING: Removing unreachable block (ram,0x00188b42) */
/* std::pair<std::__cxx11::string, CarbitECSDK::AEvent::Item>::~pair() */

pair<std::__cxx11::string,CarbitECSDK::AEvent::Item> * __thiscall
std::pair<std::__cxx11::string,CarbitECSDK::AEvent::Item>::~pair
          (pair<std::__cxx11::string,CarbitECSDK::AEvent::Item> *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if (*(pair<std::__cxx11::string,CarbitECSDK::AEvent::Item> **)(this + 0x28) != this + 0x30) {
    operator_delete(*(pair<std::__cxx11::string,CarbitECSDK::AEvent::Item> **)(this + 0x28));
  }
  piVar4 = *(int **)(this + 0x24);
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*piVar4 + 8))(piVar4);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar4 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar4 + 0xc))(piVar4);
      }
    }
  }
  if (*(pair<std::__cxx11::string,CarbitECSDK::AEvent::Item> **)this != this + 8) {
    operator_delete(*(pair<std::__cxx11::string,CarbitECSDK::AEvent::Item> **)this);
  }
  return this;
}
