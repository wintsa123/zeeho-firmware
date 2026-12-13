// 功能：功能未能确认；可见对 __alloc_percpu_gfp、dst_cache_init 的调用。
// 名称：ip_tunnel_init
// 地址：0xc0684d80
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip_tunnel_init(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  param_1[0x2b4] = '\x11';
  param_1[0x2b5] = 'M';
  param_1[0x2b6] = 'h';
  param_1[0x2b7] = -0x40;
  iVar2 = __alloc_percpu_gfp(0x20,8,0x24000c0,0xc0684d11,param_4);
  *(int *)(param_1 + 0x2b8) = iVar2;
  if (iVar2 == 0) {
    return -0xc;
  }
  iVar2 = dst_cache_init(param_1 + 0x4a8,0x24000c0);
  if (iVar2 == 0) {
    iVar2 = __alloc_percpu(0x80,8);
    *(int *)(param_1 + 0x504) = iVar2;
    if (iVar2 != 0) {
      *(int *)iVar2 = iVar2;
      *(int *)(iVar2 + 4) = iVar2;
      *(undefined4 *)(iVar2 + 8) = 0;
      disableIRQinterrupts();
      *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) | 0x10;
      netif_napi_add(param_1,iVar2 + 0x10,0xc0683545,0x40);
      if ((~*(uint *)(iVar2 + 0x18) & 1) != 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc0684e78);
        (*pcVar1)();
      }
      disableIRQinterrupts();
      *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) & 0xfffffffe;
      disableIRQinterrupts();
      *(uint *)(iVar2 + 0x18) = *(uint *)(iVar2 + 0x18) & 0xfffffffb;
      *(undefined4 **)(param_1 + 0x490) = &DAT_c082e2c8;
      *(char **)(param_1 + 0x48c) = param_1;
      strcpy(param_1 + 0x4b0,param_1);
      param_1[0x4d0] = 'E';
      if (param_1[0x508] == '\0') {
        return 0;
      }
      *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) & 0xfffdffdf;
      return 0;
    }
    iVar2 = -0xc;
    dst_cache_destroy(param_1 + 0x4a8);
  }
  free_percpu(*(undefined4 *)(param_1 + 0x2b8));
  return iVar2;
}
