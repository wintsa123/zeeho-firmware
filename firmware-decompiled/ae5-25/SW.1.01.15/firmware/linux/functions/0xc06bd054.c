// 功能：初始化SIT隧道设备与统计：设置名称，分配per-CPU devstats，dst_cache_init并调用ipip6_tunnel_bind_dev。
// 名称：ipip6_tunnel_init
// 地址：0xc06bd054
// 组件：Linux
// 反编译器：Ghidra 12.2

int ipip6_tunnel_init(char *param_1)

{
  int iVar1;
  int iVar2;

  *(char **)(param_1 + 0x48c) = param_1;
  *(undefined4 **)(param_1 + 0x490) = &DAT_c082e2c8;
  strcpy(param_1 + 0x4b0,param_1);
  ipip6_tunnel_bind_dev(param_1);
  iVar1 = __alloc_percpu_gfp(0x20,8,0x24000c0);
  *(int *)(param_1 + 0x2b8) = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar2 = dst_cache_init(param_1 + 0x4a8,0x24000c0);
    iVar1 = 0;
    if (iVar2 != 0) {
      free_percpu(*(undefined4 *)(param_1 + 0x2b8));
      param_1[0x2b8] = '\0';
      param_1[0x2b9] = '\0';
      param_1[0x2ba] = '\0';
      param_1[699] = '\0';
      return iVar2;
    }
  }
  return iVar1;
}
