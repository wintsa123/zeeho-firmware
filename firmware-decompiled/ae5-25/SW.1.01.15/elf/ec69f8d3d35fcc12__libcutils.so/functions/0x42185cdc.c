// 功能：实现 __system_property_wait_any：执行同步、等待或加解锁操作；调用 __futex_wait，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：__system_property_wait_any
// 地址：0x42185cdc
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __system_property_wait_any(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = _DAT_843305b0;
  iVar2 = _DAT_843305b0 + 4;
  do {
    __futex_wait(iVar2,param_1,0);
  } while (*(int *)(iVar1 + 4) == param_1);
  return *(undefined4 *)(iVar1 + 4);
}
