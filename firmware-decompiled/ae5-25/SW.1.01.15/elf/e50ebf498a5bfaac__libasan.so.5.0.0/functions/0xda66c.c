// 功能：功能未能确认；函数体调用了 FUN_000da378、FUN_000da3c8。
// 名称：__sanitizer_get_free_bytes
// 地址：0xda66c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int __sanitizer_get_free_bytes(void)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_118 [4];
  int local_114;
  int local_110;
  int local_100;
  int local_f0;
  int local_e8;

  FUN_000da378(auStack_118);
  FUN_000da3c8(auStack_118);
  uVar1 = (local_f0 + local_100) - local_e8;
  if ((uint)(local_114 + local_110) < uVar1) {
    iVar2 = uVar1 - (local_114 + local_110);
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}
