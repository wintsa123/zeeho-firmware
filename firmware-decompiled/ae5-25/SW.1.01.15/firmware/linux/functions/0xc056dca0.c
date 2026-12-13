// 功能：功能未能确认；可见对 v7_dma_flush_range 的调用。
// 名称：gckOS_CacheFlush
// 地址：0xc056dca0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckOS_CacheFlush(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  if (param_8 == 0 || param_7 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    if ((iVar1 != 0) && (pcVar3 = *(code **)(*(int *)(iVar1 + 8) + 0x34), pcVar3 != (code *)0x0)) {
      (*pcVar3)();
      return 0;
    }
    v7_dma_flush_range(param_7,param_7 + param_8,param_3,param_5);
    uVar2 = 0;
  }
  return uVar2;
}
