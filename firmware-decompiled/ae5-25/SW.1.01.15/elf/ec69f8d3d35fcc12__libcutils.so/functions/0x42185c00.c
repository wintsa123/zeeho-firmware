// 功能：实现 __system_property_update：设置、写入或发送数据；调用 __bionic_memory_barrier、memcpy、__futex_wake，根据条件分支处理，读写参数对象字段，返回处理结果。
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
