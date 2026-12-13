// 功能：功能未能确认；可见对 kvfree、kfree 的调用。
// 名称：free_netdev
// 地址：0xc0626310
// 组件：Linux
// 反编译器：Ghidra 12.2

void free_netdev(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;

  kvfree(*(undefined4 *)(param_1 + 0x228));
  kvfree(*(undefined4 *)(param_1 + 0x1dc));
  kfree(*(undefined4 *)(param_1 + 0x1f8));
  dev_addr_flush(param_1);
  piVar3 = *(int **)(param_1 + 0x3c);
  piVar2 = (int *)*piVar3;
  while ((int *)(param_1 + 0x3c) != piVar3) {
    netif_napi_del(piVar3 + -0x16);
    piVar3 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  free_percpu(*(undefined4 *)(param_1 + 0x29c));
  *(undefined4 *)(param_1 + 0x29c) = 0;
  if (*(char *)(param_1 + 0x2b0) == '\0') {
    kvfree(param_1 - (uint)*(ushort *)(param_1 + 0x14a));
    return;
  }
  if (*(char *)(param_1 + 0x2b0) != '\x03') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0626390);
    (*pcVar1)();
  }
  *(undefined1 *)(param_1 + 0x2b0) = 4;
  put_device(param_1 + 0x2c8);
  return;
}
