// 功能：简单 readpage 回调：把目标页清零(0x1000 字节)，flush_dcache_page 刷新 D-Cache，设置页面的 PG_uptodate 标志位，然后 unlock_page 唤醒等待者并返回 0；代码含 pagefault_disable/enable 计数配对。
// 名称：simple_readpage
// 地址：0xc04aa024
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 simple_readpage(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  byte in_Q;
  undefined4 uStack_10;

  iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
  uStack_10 = param_4;
  __memzero(((int)param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,0x1000);
  uVar2 = (uint)&uStack_10 & 0xffffe000;
  iVar1 = *(int *)(uVar2 + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  iVar1 = *(int *)(*(int *)(uVar2 + 0xc) + 0x468);
  cVar6 = iVar1 == 0;
  cVar4 = '\x01';
  cVar5 = '\0';
  cVar3 = '\0';
  if (iVar1 < 0) {
    cVar6 = '\0';
    cVar3 = '\0';
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  flush_dcache_page(param_2);
  disableIRQinterrupts();
  *param_2 = *param_2 | 8;
  unlock_page(param_2,extraout_r1,
              (uint)(byte)(cVar3 << 4 | cVar6 << 3 | cVar4 << 2 | cVar5 << 1 | in_Q) << 0x1b);
  return 0;
}
