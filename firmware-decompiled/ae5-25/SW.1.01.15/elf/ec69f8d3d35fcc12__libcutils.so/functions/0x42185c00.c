// 功能：功能未能确认；可见对 __bionic_memory_barrier、memcpy 的调用。
// 名称：__system_property_update
// 地址：0x42185c00
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_update(uint *param_1,void *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = _DAT_843305b0;
  if (param_3 < 0x80) {
    *param_1 = *param_1 | 1;
    __bionic_memory_barrier();
    memcpy(param_1 + 1,param_2,param_3 + 1);
    __bionic_memory_barrier();
    *param_1 = *param_1 + 1 & 0xffffff | param_3 << 0x18;
    __futex_wake(param_1,0x7fffffff);
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *(int *)(iVar2 + 4) + 1;
    __futex_wake(piVar1,0x7fffffff);
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
