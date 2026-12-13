// 功能：iAP2PlaylistGroupImpl：添加 PlaylistImpl。
// 名称：addPlaylistImpl
// 地址：0x1a120
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::iAP2PlaylistGroupImpl::addPlaylistImpl(media_library::PlaylistImpl*) */

undefined4 __thiscall
media_library::iAP2PlaylistGroupImpl::addPlaylistImpl
          (iAP2PlaylistGroupImpl *this,PlaylistImpl *param_1)

{
  char *__assertion;
  char *__file;
  _Rb_tree_node_base *p_Var1;
  uint uVar2;
  _Rb_tree_node_base *p_Var3;
  char *__function;
  _Rb_tree_node_base *p_Var4;
  _Rb_tree_node_base *p_Var5;
  bool bVar6;

  if (param_1 == (PlaylistImpl *)0x0) {
    uVar2 = 0x1fd;
    __function =
    "int media_library::iAP2PlaylistGroupImpl::addPlaylistImpl(media_library::PlaylistImpl*)";
    __file = "mediaLibrary/mediaLibrary/mediaLibraryDB.cpp";
    __assertion = "list";
LAB_0001a13a:
                    /* WARNING: Subroutine does not return */
    __assert_fail(__assertion,__file,uVar2,__function);
  }
  uVar2 = *(uint *)(this + 8);
  if (uVar2 == 0x7fffffff) {
    uVar2 = 0x126;
    __function = "unsigned int media_library::iAP2PlaylistGroupImpl::getId()";
    __file = "mediaLibrary/mediaLibrary/mediaLibraryDBPrivate.h";
    __assertion = "mId < INT_MAX";
    goto LAB_0001a13a;
  }
  p_Var5 = (_Rb_tree_node_base *)(this + 0x10);
  *(uint *)(this + 8) = uVar2 + 1;
  bVar6 = true;
  p_Var1 = *(_Rb_tree_node_base **)(this + 0x14);
  p_Var4 = p_Var5;
  while (p_Var3 = p_Var1, p_Var3 != (_Rb_tree_node_base *)0x0) {
    bVar6 = uVar2 < *(uint *)(p_Var3 + 0x10);
    if (bVar6) {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 8);
    }
    else {
      p_Var1 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
    }
    p_Var4 = p_Var3;
  }
  if (bVar6) {
    if (*(_Rb_tree_node_base **)(this + 0x18) != p_Var4) {
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var4);
      goto LAB_0001a18c;
    }
  }
  else {
    p_Var1 = p_Var4;
LAB_0001a18c:
    if (uVar2 <= *(uint *)(p_Var1 + 0x10)) goto LAB_0001a1ca;
  }
  if (p_Var5 == p_Var4) {
    bVar6 = true;
  }
  else if (uVar2 < *(uint *)(p_Var4 + 0x10)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  p_Var1 = operator_new(0x18);
  *(uint *)(p_Var1 + 0x10) = uVar2;
  *(PlaylistImpl **)(p_Var1 + 0x14) = param_1;
  std::_Rb_tree_insert_and_rebalance(bVar6,p_Var1,p_Var4,p_Var5);
  *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
LAB_0001a1ca:
  if (*(int *)(this + 4) != 0x7fffffff) {
    *(int *)(this + 4) = *(int *)(this + 4) + 1;
  }
  return 0;
}
