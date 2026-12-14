// 功能：实现 __system_property_wait：执行同步、等待或加解锁操作；调用 __futex_wait，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：__system_property_wait
// 地址：0x42185bb8
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_wait(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = _DAT_843305b0;
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)(_DAT_843305b0 + 4);
    iVar2 = *piVar1;
    do {
      __futex_wait(piVar1,iVar2,0);
    } while (*(int *)(iVar3 + 4) == iVar2);
  }
  else {
    iVar3 = *param_1;
    do {
      __futex_wait(param_1,iVar3,0);
    } while (*param_1 == iVar3);
  }
  return 0;
}
