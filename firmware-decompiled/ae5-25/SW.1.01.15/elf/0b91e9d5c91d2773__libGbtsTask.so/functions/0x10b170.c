// 功能：实现 CsrBtAvrcpAppInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、avrcpInitInstanceData、__stack_chk_fail、CsrStrDup，使用字符串 "AVRCP TG"，并访问全局量 DAT_0030459c，根据条件分支处理。
// 名称：CsrBtAvrcpAppInit
// 地址：0x10b170
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpAppInit(undefined4 *param_1)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined2 *puVar6;
  void *pvVar7;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  pvVar7 = (void *)CsrPmemAlloc(0x304);
  pvVar7 = memset(pvVar7,0,0x304);
  *param_1 = pvVar7;
  avrcpInstData = pvVar7;
  memset(pvVar7,0,0x304);
  avrcpInitInstanceData(pvVar7);
  iVar3 = __stack_chk_guard;
  *(undefined4 *)((int)pvVar7 + 0x2dc) = 0;
  *(undefined4 *)((int)pvVar7 + 0x2e0) = 0;
  if (local_1c != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  bVar1 = *(byte *)((int)pvVar7 + 0x284);
  iStack_24 = __stack_chk_guard;
  if ((bVar1 & 0xfd) == 0) {
    uVar2 = *(undefined2 *)((int)pvVar7 + 0x286);
    uVar4 = CsrStrDup(&DAT_0030459c);
    uVar5 = CsrStrDup("AVRCP TG");
    CsrBtAvrcpConfigRoleSupport(&uStack_4c,bVar1 & 0xfd,uVar2,0x1df,uVar4,uVar5);
    bVar1 = *(byte *)((int)pvVar7 + 0x284);
  }
  else {
    CsrBtAvrcpConfigRoleNoSupport(&uStack_4c);
    bVar1 = *(byte *)((int)pvVar7 + 0x284);
  }
  if (bVar1 - 1 < 2) {
    uVar2 = *(undefined2 *)((int)pvVar7 + 0x286);
    uVar4 = CsrStrDup(&DAT_0030459c);
    uVar5 = CsrStrDup("AVRCP CT");
    CsrBtAvrcpConfigRoleSupport(&uStack_38,0,uVar2,0x3cf,uVar4,uVar5);
  }
  else {
    CsrBtAvrcpConfigRoleNoSupport(&uStack_38);
  }
  puVar6 = (undefined2 *)CsrPmemAlloc(0x38);
  uVar2 = *(undefined2 *)((int)pvVar7 + 0xe);
  *puVar6 = 0;
  *(undefined4 *)(puVar6 + 2) = 0;
  puVar6[1] = uVar2;
  *(undefined4 *)(puVar6 + 6) = uStack_4c;
  *(undefined4 *)(puVar6 + 8) = uStack_48;
  *(undefined4 *)(puVar6 + 10) = uStack_44;
  *(undefined4 *)(puVar6 + 0xc) = uStack_40;
  *(undefined4 *)(puVar6 + 0xe) = uStack_3c;
  *(undefined4 *)(puVar6 + 0x10) = uStack_38;
  *(undefined4 *)(puVar6 + 0x12) = uStack_34;
  *(undefined4 *)(puVar6 + 0x14) = uStack_30;
  *(undefined4 *)(puVar6 + 0x16) = uStack_2c;
  *(undefined4 *)(puVar6 + 0x18) = uStack_28;
  uVar2 = *(undefined2 *)((int)pvVar7 + 0x28a);
  puVar6[0x1a] = 0;
  puVar6[4] = uVar2;
  CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar6);
  if (iStack_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
