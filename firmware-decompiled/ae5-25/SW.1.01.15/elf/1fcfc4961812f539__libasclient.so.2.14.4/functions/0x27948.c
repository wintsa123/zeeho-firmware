// 功能：实现 framesFree：清理、释放相关资源或注销对象；调用 ClientTrack::framesFree、__aeabi_idiv，返回处理结果。
// 名称：framesFree
// 地址：0x27948
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::framesFree() */

void __thiscall ClientTrack::framesFree(ClientTrack *this)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)this + 0x20))();
  __aeabi_idiv(uVar1,*(undefined4 *)(this + 0x10));
  return;
}
