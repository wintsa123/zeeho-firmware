// 功能：功能未能确认；函数体调用了 FUN_000976be、FUN_0005551c。
// 名称：FUN_0004e4d0
// 地址：0x4e4d0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e4d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  puVar2 = (undefined4 *)FUN_000976be(8);
  puVar1 = puVar2;
  *puVar2 = DAT_000d9b54;
  DAT_000d9b54 = puVar1;
  FUN_0005551c();
  return *puVar2;
}
