// 功能：功能未能确认；可见函数指针操作。
// 名称：__cleancache_init_fs
// 地址：0xc048d034
// 组件：Linux
// 反编译器：Ghidra 12.2

void __cleancache_init_fs(int param_1)

{
  uint uVar1;

  uVar1 = 0xfffffffe;
  if (DAT_c0800984 != (undefined4 *)0x0) {
    uVar1 = (*(code *)*DAT_c0800984)(0x1000);
    uVar1 = uVar1 | (int)uVar1 >> 0x1f;
  }
  *(uint *)(param_1 + 0x280) = uVar1;
  return;
}
