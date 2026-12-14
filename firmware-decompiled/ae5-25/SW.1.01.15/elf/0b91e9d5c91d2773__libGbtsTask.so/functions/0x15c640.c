// 功能：实现 obexUtilReturnAuthenticatePointer：处理相关业务逻辑；调用 CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：obexUtilReturnAuthenticatePointer
// 地址：0x15c640
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void obexUtilReturnAuthenticatePointer
               (undefined1 param_1,undefined1 param_2,size_t param_3,void *param_4,
               undefined1 param_5,byte param_6,void *param_7,undefined1 param_8,byte param_9,
               void *param_10,undefined2 *param_11)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  void *pvVar7;
  uint uVar8;
  uint __n;
  uint __n_00;

  iVar3 = __stack_chk_guard;
  __n = (uint)param_6;
  if (param_4 != (void *)0x0 && param_3 != 0) {
    uVar8 = param_3 + 5;
  }
  else {
    uVar8 = 3;
  }
  __n_00 = (uint)param_9;
  bVar1 = param_7 != (void *)0x0 && __n != 0;
  if (bVar1) {
    uVar8 = uVar8 + __n + 2 & 0xffff;
  }
  bVar2 = param_10 != (void *)0x0 && __n_00 != 0;
  if (bVar2) {
    uVar8 = uVar8 + __n_00 + 2 & 0xffff;
  }
  puVar5 = (undefined1 *)CsrPmemAlloc(uVar8);
  *puVar5 = param_1;
  puVar5[2] = (char)uVar8;
  puVar6 = puVar5 + 3;
  puVar5[1] = (char)(uVar8 >> 8);
  if (param_4 != (void *)0x0 && param_3 != 0) {
    puVar5[4] = (char)param_3;
    puVar5[3] = param_2;
    pvVar7 = memcpy(puVar5 + 5,param_4,param_3);
    puVar6 = (undefined1 *)((int)pvVar7 + param_3);
  }
  if (bVar1) {
    puVar6[1] = param_6;
    *puVar6 = param_5;
    memcpy(puVar6 + 2,param_7,__n);
    puVar6 = puVar6 + 2 + __n;
  }
  if (bVar2) {
    puVar6[1] = param_9;
    *puVar6 = param_8;
    memcpy(puVar6 + 2,param_10,__n_00);
  }
  iVar4 = __stack_chk_guard;
  *param_11 = (short)uVar8;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar5);
  }
  return;
}
