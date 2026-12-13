// 功能：_List：清除内容。
// 名称：clear
// 地址：0x41d356ec
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d35768) */
/* std::filesystem::path::_List::clear() */

void __thiscall std::filesystem::path::_List::clear(_List *this)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;

  piVar7 = (int *)(*(uint *)this & 0xfffffffc);
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 2;
    iVar6 = *piVar7;
    if (0 < iVar6) {
      do {
        if ((_Impl *)piVar5[1] != (_Impl *)0x0) {
          _Impl_deleter::operator()((_Impl_deleter *)(piVar5 + 1),(_Impl *)piVar5[1]);
        }
        paVar2 = (allocator *)(*piVar5 + -0xc);
        if (paVar2 != (allocator *)std::string::_Rep::_S_empty_rep_storage) {
          piVar3 = (int *)(*piVar5 + -4);
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 < 1) {
            std::string::_Rep::_M_destroy(paVar2);
          }
        }
        iVar6 = iVar6 + -1;
        piVar5 = piVar5 + 3;
      } while (iVar6 != 0);
    }
    *piVar7 = 0;
  }
  return;
}
