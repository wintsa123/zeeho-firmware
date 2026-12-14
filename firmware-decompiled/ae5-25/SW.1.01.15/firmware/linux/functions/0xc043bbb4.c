// 功能：打开 PM QoS 字符设备：校验/分配请求对象（kmem_cache_alloc），调用 pm_qos_add_request 注册默认请求。
// 名称：pm_qos_power_open
// 地址：0xc043bbb4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pm_qos_power_open(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = *(uint *)(param_1 + 0x2c) & 0xfffff;
  if (uVar2 == DAT_c080a3bc) {
    uVar3 = 1;
  }
  else if (uVar2 == DAT_c080a3ec) {
    uVar3 = 2;
  }
  else if (uVar2 == 0) {
    uVar3 = 3;
  }
  else {
    if (uVar2 != 0) {
      return 0xffffffff;
    }
    uVar3 = 4;
  }
  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  pm_qos_add_request(iVar1,uVar3,0xffffffff);
  *(int *)(param_2 + 0x78) = iVar1;
  return 0;
}
