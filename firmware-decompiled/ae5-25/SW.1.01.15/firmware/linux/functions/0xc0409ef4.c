// 功能：按线程通知类型清空或复制 +0xf8 起的 0x110 字节 VFP 状态区，按需使当前状态指针失效。
// 名称：vfp_notifier
// 地址：0xc0409ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 vfp_notifier(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint in_fpexc;
  undefined4 uStack_10;

  uStack_10 = param_4;
  switch(param_2) {
  case 0:
    if (param_3 + 0xf8 == _DAT_c0836040) {
      _DAT_c0836040 = 0;
    }
    __memzero(param_3 + 0xf8,0x110,_DAT_c0836040,in_fpexc & 0xbfffffff);
    *(undefined4 *)(param_3 + 0x1f8) = 0x40000000;
    *(undefined4 *)(param_3 + 0x1fc) = 0;
    break;
  case 1:
    if (_DAT_c0836040 == param_3 + 0xf8) {
      _DAT_c0836040 = 0;
    }
    return 0;
  case 2:
    return 0;
  case 3:
    vfp_sync_hwstate((uint)&uStack_10 & 0xffffe000);
    mmiocpy((void *)(param_3 + 0xf8),(void *)(((uint)&uStack_10 & 0xffffe000) + 0xf8),0x110);
    return 0;
  }
  return 0;
}
