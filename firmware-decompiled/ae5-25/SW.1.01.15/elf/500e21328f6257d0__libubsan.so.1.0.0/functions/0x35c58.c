// 功能：功能未能确认；函数体调用了 FUN_00035b94。
// 名称：__asan_is_gnu_v3_mangled_ctor
// 地址：0x35c58
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_is_gnu_v3_mangled_ctor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  undefined1 auStack_c [8];

  iVar1 = FUN_00035b94(param_1,&local_10,auStack_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_10;
  }
  return uVar2;
}
