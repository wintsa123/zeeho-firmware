// 功能：功能未能确认；可见对 xdrmem_create、xdr_opaque_auth 的调用。
// 名称：FUN_41e23bbe
// 地址：0x41e23bbe
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e23bbe(enum_t *param_1,int param_2)

{
  bool_t bVar1;
  enum_t eVar2;
  enum_t eVar3;
  enum_t *peVar4;
  opaque_auth *poVar5;
  XDR local_30;

  peVar4 = (enum_t *)param_1[9];
  xdrmem_create(&local_30,*(caddr_t *)(param_2 + 4),*(u_int *)(param_2 + 8),XDR_DECODE);
  if ((void *)peVar4[4] != (void *)0x0) {
    free((void *)peVar4[4]);
    peVar4[4] = 0;
  }
  poVar5 = (opaque_auth *)(peVar4 + 3);
  bVar1 = xdr_opaque_auth(&local_30,poVar5);
  if (bVar1 == 0) {
    local_30.x_op = XDR_FREE;
    xdr_opaque_auth(&local_30,poVar5);
    eVar2 = peVar4[1];
    eVar3 = peVar4[2];
    peVar4[4] = 0;
    *param_1 = *peVar4;
    param_1[1] = eVar2;
    param_1[2] = eVar3;
  }
  else {
    eVar2 = peVar4[4];
    eVar3 = peVar4[5];
    *param_1 = poVar5->oa_flavor;
    param_1[1] = eVar2;
    param_1[2] = eVar3;
  }
  FUN_41e23ab0(param_1);
  return 1;
}
