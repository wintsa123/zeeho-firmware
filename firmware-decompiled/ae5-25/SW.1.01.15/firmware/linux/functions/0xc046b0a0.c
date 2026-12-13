// 功能：功能未能确认；可见对 __fdget、force_page_cache_readahead 的调用。
// 名称：sys_readahead
// 地址：0xc046b0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
sys_readahead(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  iVar6 = param_4;
  uVar1 = __fdget();
  uVar5 = uVar1 & 0xfffffffc;
  if (uVar5 == 0) {
    uVar4 = 0xfffffff7;
  }
  else {
    if (*(int *)(uVar5 + 0x20) << 0x1f < 0) {
      iVar2 = *(int *)(uVar5 + 0x8c);
      uVar3 = param_3 >> 0xc | param_4 << 0x14;
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2c) != 0)) {
        uVar4 = force_page_cache_readahead
                          (iVar2,uVar5,uVar3,
                           ((param_3 - 1) + param_5 >> 0xc |
                           (param_4 + -1 + (uint)(param_3 != 0) + (uint)CARRY4(param_3 - 1,param_5))
                           * 0x100000) + (1 - uVar3),iVar6);
        if (-1 < (int)(uVar1 << 0x1f)) {
          return uVar4;
        }
        goto LAB_c046b104;
      }
      uVar4 = 0xffffffea;
    }
    else {
      uVar4 = 0xfffffff7;
    }
    if ((int)(uVar1 << 0x1f) < 0) {
LAB_c046b104:
      fput(uVar5);
      return uVar4;
    }
  }
  return uVar4;
}
