// 功能：实现 assign：设置、写入或发送数据；调用 block、std::wstring::assign、_Rep::_M_clone、DataMemoryBarrier、ExclusiveAccess，操作全局量 LAB_0029d36c、LAB_0029d374，根据条件分支处理，包含循环遍历。
// 名称：assign
// 地址：0x29d344
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029d3b8) */
/* WARNING: Removing unreachable block (ram,0x0029d3cc) */
/* std::wstring::assign(std::wstring const&) */

wstring * __thiscall std::wstring::assign(wstring *this,wstring *param_1)

{
  bool bVar1;
  allocator *paVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  allocator aaStack_14 [4];

  iVar5 = *(int *)param_1;
  iVar4 = *(int *)this;
  if (iVar4 == iVar5) {
    return this;
  }
  piVar3 = (int *)(iVar5 + -4);
  if (*(int *)(iVar5 + -4) < 0) {
    iVar5 = _Rep::_M_clone((_Rep *)(iVar5 + -0xc),aaStack_14,0);
    iVar4 = *(int *)this;
LAB_0029d36c:
    paVar2 = (allocator *)(iVar4 + -0xc);
    if (paVar2 == (allocator *)_Rep::_S_empty_rep_storage) goto LAB_0029d374;
  }
  else {
    if ((_Rep *)(iVar5 + -0xc) == (_Rep *)_Rep::_S_empty_rep_storage) goto LAB_0029d36c;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
    iVar4 = *(int *)this;
    paVar2 = (allocator *)(iVar4 + -0xc);
    if (paVar2 == (allocator *)_Rep::_S_empty_rep_storage) goto LAB_0029d374;
  }
  piVar3 = (int *)(iVar4 + -4);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar4 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar4 < 1) {
    _Rep::_M_destroy(paVar2);
  }
LAB_0029d374:
  *(int *)this = iVar5;
  return this;
}
