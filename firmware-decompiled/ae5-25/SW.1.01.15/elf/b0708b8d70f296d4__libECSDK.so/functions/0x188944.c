// 功能：AEvent：查找 ABuffer。
// 名称：findABuffer
// 地址：0x188944
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001889bc) */
/* WARNING: Removing unreachable block (ram,0x001889fa) */
/* WARNING: Removing unreachable block (ram,0x001889c6) */
/* WARNING: Removing unreachable block (ram,0x001889d2) */
/* CarbitECSDK::AEvent::findABuffer(std::__cxx11::string const&,
   std::shared_ptr<CarbitECSDK::ABuffer>*) */

undefined4 __thiscall
CarbitECSDK::AEvent::findABuffer(AEvent *this,string *param_1,shared_ptr *param_2)

{
  bool bVar1;
  AEvent *pAVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;

  pAVar2 = (AEvent *)
           std::
           _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
           ::find((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>,std::_Select1st<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,CarbitECSDK::AEvent::Item>>>
                   *)(this + 4),param_1);
  if ((pAVar2 == this + 8) || (*(int *)(pAVar2 + 0x50) != 3)) {
    uVar3 = 0;
  }
  else {
    piVar6 = *(int **)(pAVar2 + 0x34);
    piVar7 = *(int **)(param_2 + 4);
    *(undefined4 *)param_2 = *(undefined4 *)(pAVar2 + 0x30);
    if (piVar6 != piVar7) {
      if (piVar6 != (int *)0x0) {
        piVar7 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0x1b);
        piVar7 = *(int **)(param_2 + 4);
      }
      if (piVar7 != (int *)0x0) {
        piVar5 = piVar7 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar5);
          iVar4 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          (**(code **)(*piVar7 + 8))(piVar7);
          DataMemoryBarrier(0x1b);
          piVar5 = piVar7 + 2;
          do {
            ExclusiveAccess(piVar5);
            iVar4 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            (**(code **)(*piVar7 + 0xc))(piVar7);
          }
        }
      }
      *(int **)(param_2 + 4) = piVar6;
      return 1;
    }
    uVar3 = 1;
  }
  return uVar3;
}
