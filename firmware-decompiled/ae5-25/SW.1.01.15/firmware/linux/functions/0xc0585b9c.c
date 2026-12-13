// 功能：功能未能确认；可见对 driver_deferred_probe_add、driver_allows_async_probing_part_0 的调用。
// 名称：__device_attach_driver
// 地址：0xc0585b9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int __device_attach_driver(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *param_2;
  if (*(int *)(iVar4 + 0x44) != 0) {
    return -0x10;
  }
  pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x1c);
  if (pcVar3 != (code *)0x0) {
    iVar2 = (*pcVar3)(iVar4,param_1);
    if (iVar2 == 0) {
      return 0;
    }
    if (iVar2 == -0x205) {
      driver_deferred_probe_add(iVar4);
    }
    else if (iVar2 < 0) {
      return iVar2;
    }
  }
  if (*(int *)(param_1 + 0x14) != 1) {
    if (*(int *)(param_1 + 0x14) == 2) {
      cVar1 = '\0';
      goto LAB_c0585bde;
    }
    iVar2 = driver_allows_async_probing_part_0(param_1);
    cVar1 = '\0';
    if (iVar2 == 0) goto LAB_c0585bde;
  }
  cVar1 = '\x01';
  *(undefined1 *)((int)param_2 + 6) = 1;
LAB_c0585bde:
  if (((char)param_2[1] == '\0') || (*(char *)((int)param_2 + 5) == cVar1)) {
    iVar4 = driver_probe_device(param_1,iVar4);
    return iVar4;
  }
  return 0;
}
