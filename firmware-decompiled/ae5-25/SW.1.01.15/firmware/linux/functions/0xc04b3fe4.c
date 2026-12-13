// 功能：功能未能确认；可见对 ___ratelimit、printk 的调用。
// 名称：__vfs_msg
// 地址：0xc04b3fe4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __vfs_msg(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_4;

  puStack_24 = &uStack_4;
  ppuStack_1c = &puStack_24;
  uStack_20 = param_3;
  uStack_4 = param_4;
  iVar1 = ___ratelimit(&DAT_c0819b14,"__vfs_msg");
  if (iVar1 != 0) {
    printk("%sVFS (%s): %pV\n",param_2,param_1 + 0x228,&uStack_20);
  }
  return;
}
