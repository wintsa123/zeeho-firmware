// 功能：Path：添加 PathInArg。
// 名称：addPathInArg
// 地址：0x76358
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Path::addPathInArg(std::__cxx11::string const&, std::vector<Json::PathArgument const*,
   std::allocator<Json::PathArgument const*> > const&,
   __gnu_cxx::__normal_iterator<Json::PathArgument const* const*, std::vector<Json::PathArgument
   const*, std::allocator<Json::PathArgument const*> > >&, Json::PathArgument::Kind) */

void __thiscall
Json::Path::addPathInArg
          (Path *this,undefined4 param_2_00,int param_2,undefined4 *param_3,int param_5)

{
  undefined1 *__dest;
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint __n;
  undefined1 *__src;
  uint local_1c;

  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == *(undefined4 **)(param_2 + 4)) {
    return;
  }
  puVar5 = (undefined4 *)*puVar2;
  if (puVar5[7] != param_5) {
    return;
  }
  puVar3 = *(uint **)(this + 4);
  puVar1 = *(uint **)(this + 8);
  *param_3 = puVar2 + 1;
  if (puVar3 == puVar1) {
    std::vector<Json::PathArgument,std::allocator<Json::PathArgument>>::
    _M_realloc_insert<Json::PathArgument_const&>
              ((vector<Json::PathArgument,std::allocator<Json::PathArgument>> *)this,puVar3,puVar5);
    return;
  }
  iVar4 = 0;
  if (puVar3 == (uint *)0x0) goto LAB_000763ca;
  *puVar3 = (uint)(puVar3 + 2);
  __src = (undefined1 *)*puVar5;
  __n = puVar5[1];
  if (__src == (undefined1 *)0x0 && __n != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c = __n;
  if (__n < 0x10) {
    __dest = (undefined1 *)*puVar3;
    if (__n == 1) {
      *__dest = *__src;
      __dest = (undefined1 *)*puVar3;
    }
    else if (__n != 0) goto LAB_000763ec;
  }
  else {
    __dest = (undefined1 *)std::__cxx11::string::_M_create(puVar3,(uint)&local_1c);
    *puVar3 = (uint)__dest;
    puVar3[2] = local_1c;
LAB_000763ec:
    memcpy(__dest,__src,__n);
    __dest = (undefined1 *)*puVar3;
  }
  puVar3[1] = local_1c;
  __dest[local_1c] = 0;
  puVar3[6] = puVar5[6];
  puVar3[7] = puVar5[7];
  iVar4 = *(int *)(this + 4);
LAB_000763ca:
  *(int *)(this + 4) = iVar4 + 0x20;
  return;
}
