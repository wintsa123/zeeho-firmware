// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3ed6c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003edb6) */
/* WARNING: Removing unreachable block (ram,0x0003ee02) */
/* std::pair<std::__cxx11::string, AEvent::Item>::~pair() */

pair<std::__cxx11::string,AEvent::Item> * __thiscall
std::pair<std::__cxx11::string,AEvent::Item>::~pair(pair<std::__cxx11::string,AEvent::Item> *this)

{
  bool bVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (*(int **)(this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x24) + 4))();
  }
  piVar5 = *(int **)(this + 0x20);
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      if (*(code **)(*piVar5 + 8) !=
          _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      piVar3 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        iVar4 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 1) {
        pcVar2 = *(code **)(*piVar5 + 0xc);
        if (pcVar2 == _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_destroy) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        else {
          (*pcVar2)(piVar5);
        }
      }
    }
  }
  if (*(pair<std::__cxx11::string,AEvent::Item> **)this != this + 8) {
    operator_delete(*(pair<std::__cxx11::string,AEvent::Item> **)this);
  }
  return this;
}
