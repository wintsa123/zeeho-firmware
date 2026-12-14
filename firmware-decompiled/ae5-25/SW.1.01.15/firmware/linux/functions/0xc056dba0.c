// 功能：图形驱动系统接口请求将指定地址范围内的脏缓存写回。
// 名称：gckOS_CacheClean
// 地址：0xc056dba0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_CacheClean(int param_1)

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
      pcVar4 = arm_dma_sync_single_for_device + 1;
    }
    else {
      puVar3 = *(undefined4 **)(_DAT_c084975c + 0xf0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = &DAT_c0805024;
      }
      pcVar4 = (code *)puVar3[0xb];
      if (pcVar4 == (code *)0x0) {
        return 0;
      }
    }
    (*pcVar4)(_DAT_c084975c,in_stack_00000000,in_stack_0000000c,1);
    uVar2 = 0;
  }
  return uVar2;
}
