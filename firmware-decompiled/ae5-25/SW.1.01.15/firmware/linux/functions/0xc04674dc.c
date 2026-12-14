// 功能：分配失败时的限速告警函数，经 ___ratelimit 限流后调用 printk、dump_stack、show_mem 输出内存与调用栈信息。
// 名称：warn_alloc
// 地址：0xc04674dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void warn_alloc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auStack_30 [4];
  uint auStack_2c [2];
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (((param_1 & 0x200) == 0) &&
     (auStack_2c[0] = param_1, uStack_8 = param_3, uStack_4 = param_4,
     iVar1 = ___ratelimit(&DAT_c08187a4,"warn_alloc"), iVar1 != 0)) {
    if ((auStack_2c[0] & 0x10000) == 0) {
      bVar3 = false;
      if (-1 < *(int *)((uint)auStack_30 & 0xffffe000) << 0xd) {
        bVar3 = (*(uint *)(((int *)((uint)auStack_30 & 0xffffe000))[3] + 0xc) & 0x804) == 0;
      }
    }
    else {
      bVar3 = true;
    }
    bVar2 = false;
    if (((*(uint *)(((uint)auStack_30 & 0xffffe000) + 4) & 0x1fff00) == 0) &&
       (bVar2 = false, (auStack_2c[0] & 0x400000) != 0)) {
      bVar2 = bVar3;
    }
    printk(&DAT_c07521f4,*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x30c);
    puStack_24 = &uStack_8;
    ppuStack_1c = &puStack_24;
    uStack_20 = param_2;
    printk(&DAT_c07521fc,&uStack_20);
    printk(&DAT_c0752204,auStack_2c[0],auStack_2c);
    dump_stack();
    show_mem(bVar2);
  }
  return;
}
