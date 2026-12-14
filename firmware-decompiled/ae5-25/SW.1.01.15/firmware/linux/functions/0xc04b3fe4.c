// 功能：VFS 消息输出：用 ___ratelimit 做限速后通过 printk 按 "%sVFS (%s): %pV" 格式打印消息，前缀取超级块 s_id（+0x228），并用 va_format 包装可变参数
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
