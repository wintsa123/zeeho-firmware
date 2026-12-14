// 功能：ValueIteratorBase::name[abi:cxx11]：调用 memberName(&end) 取得键区间，并按该区间构造返回 std::string；无键时返回空串。
// 名称：name[abi:cxx11]
// 地址：0x73b74
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::name[abi:cxx11]() const */

void Json::ValueIteratorBase::name_abi_cxx11_(void)

{
  uint *in_r0;
  undefined1 *__src;
  ValueIteratorBase *in_r1;
  uint *__dest;
  uint __n;
  char *local_18;
  uint local_14;

  __src = (undefined1 *)memberName(in_r1,&local_18);
  __dest = in_r0 + 2;
  if (__src == (undefined1 *)0x0) {
    *in_r0 = (uint)__dest;
    in_r0[1] = 0;
    *(undefined1 *)(in_r0 + 2) = 0;
    return;
  }
  *in_r0 = (uint)__dest;
  __n = (int)local_18 - (int)__src;
  local_14 = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      *(undefined1 *)(in_r0 + 2) = *__src;
      goto LAB_00073ba0;
    }
    if (__n == 0) goto LAB_00073ba0;
  }
  else {
    __dest = (uint *)std::__cxx11::string::_M_create(in_r0,(uint)&local_14);
    *in_r0 = (uint)__dest;
    in_r0[2] = local_14;
  }
  memcpy(__dest,__src,__n);
  __dest = (uint *)*in_r0;
LAB_00073ba0:
  in_r0[1] = local_14;
  *(undefined1 *)((int)__dest + local_14) = 0;
  return;
}
