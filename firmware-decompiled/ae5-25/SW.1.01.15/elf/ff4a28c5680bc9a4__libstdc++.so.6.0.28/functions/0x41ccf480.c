// 功能：实现 _M_grab：处理相关业务逻辑；调用 block、std::wstring::_Rep::_M_grab、_M_clone、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_grab
// 地址：0x41ccf480
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccf4ce) */
/* std::wstring::_Rep::_M_grab(std::allocator<wchar_t> const&, std::allocator<wchar_t> const&) */

allocator * std::wstring::_Rep::_M_grab(allocator *param_1,allocator *param_2)

{
  bool bVar1;
  allocator *paVar2;

  if (*(int *)(param_1 + 8) < 0) {
    paVar2 = (allocator *)_M_clone((_Rep *)param_1,param_2,0);
    return paVar2;
  }
  if (param_1 == (allocator *)_S_empty_rep_storage) {
    return (allocator *)(_S_empty_rep_storage + 0xc);
  }
  paVar2 = param_1 + 8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(paVar2);
    bVar1 = (bool)hasExclusiveAccess(paVar2);
  } while (!bVar1);
  *(int *)paVar2 = *(int *)paVar2 + 1;
  DataMemoryBarrier(0x1b);
  return param_1 + 0xc;
}
