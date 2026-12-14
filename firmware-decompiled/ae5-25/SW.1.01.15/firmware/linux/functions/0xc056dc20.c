// 功能：图形驱动系统接口使指定地址范围对应的数据缓存失效。
// 名称：gckOS_CacheInvalidate
// 地址：0xc056dc20
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_CacheInvalidate(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 in_stack_00000000;
  int in_stack_00000008;
  int in_stack_0000000c;

  if (in_stack_00000008 == 0 || in_stack_0000000c == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x10);
    if ((iVar1 != 0) && (pcVar4 = *(code **)(*(int *)(iVar1 + 8) + 0x34), pcVar4 != (code *)0x0)) {
      (*pcVar4)();
      return 0;
    }
    if (_DAT_c084975c == 0) {
      pcVar4 = arm_dma_sync_single_for_cpu + 1;
    }
    else {
      puVar3 = *(undefined4 **)(_DAT_c084975c + 0xf0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_c0805024;
      }
      pcVar4 = (code *)puVar3[10];
      if (pcVar4 == (code *)0x0) {
        return 0;
      }
    }
    (*pcVar4)(_DAT_c084975c,in_stack_00000000,in_stack_0000000c,2);
    uVar2 = 0;
  }
  return uVar2;
}
