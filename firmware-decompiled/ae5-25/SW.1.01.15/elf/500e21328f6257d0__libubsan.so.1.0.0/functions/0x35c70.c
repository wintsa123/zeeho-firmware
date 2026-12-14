// 功能：实现 __asan_is_gnu_v3_mangled_dtor：检查条件或比较数据并返回判断结果；调用 FUN_00035b94，根据条件分支处理，返回处理结果。
// 名称：__asan_is_gnu_v3_mangled_dtor
// 地址：0x35c70
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_is_gnu_v3_mangled_dtor(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [4];
  undefined4 local_c [2];

  iVar1 = FUN_00035b94(param_1,auStack_10,local_c);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_c[0];
  }
  return uVar2;
}
