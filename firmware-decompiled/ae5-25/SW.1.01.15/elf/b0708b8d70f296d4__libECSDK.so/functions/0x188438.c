// 功能：AEvent：设置 ABuffer。
// 名称：setABuffer
// 地址：0x188438
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001884bc) */
/* WARNING: Removing unreachable block (ram,0x001884c8) */
/* CarbitECSDK::AEvent::setABuffer(std::__cxx11::string const&, void const*, unsigned int) */

void __thiscall
CarbitECSDK::AEvent::setABuffer(AEvent *this,string *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_28;
  int *local_24;

  local_28 = 0;
  local_24 = (int *)0x0;
  piVar2 = operator_new(0x18);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR___Sp_counted_ptr_inplace_00321edc;
  ABuffer::ABuffer((ABuffer *)(piVar2 + 3),param_2,param_3);
  local_24 = piVar2;
  local_28 = (**(code **)(*piVar2 + 0x10))(piVar2,&std::_Sp_make_shared_tag::typeinfo);
  setABuffer(this,param_1,(shared_ptr *)&local_28);
  piVar2 = local_24;
  if (local_24 != (int *)0x0) {
    piVar4 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      (**(code **)(*local_24 + 8))(local_24);
      DataMemoryBarrier(0x1b);
      piVar4 = piVar2 + 2;
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
      }
    }
  }
  return;
}
