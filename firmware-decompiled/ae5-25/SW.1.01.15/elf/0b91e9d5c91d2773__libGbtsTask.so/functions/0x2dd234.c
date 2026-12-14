// 功能：实现 CsrBtGattSdsRestoreHandler：处理相关业务逻辑；调用 CsrCmnListSearch、CsrBtCmSetEventMaskReqSend、CsrBtGattQueueRestoreHandler、CsrPmemAlloc、CsrBtCmSdsRegisterReqExtSend，使用字符串 "CharacDescriptorsIndSizeof"，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGattSdsRestoreHandler
// 地址：0x2dd234
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattSdsRestoreHandler(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int local_38;
  int local_34;
  undefined1 local_2d;
  int local_2c;

  local_2d = 1;
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x58,CsrBtGattSdpInstFindState,&local_2d);
  if (iVar1 == 0) {
    CsrBtCmSetEventMaskReqSend(CSR_BT_GATT_IFACEQUEUE,0x7001,1);
    CsrBtGattQueueRestoreHandler(param_1,param_2);
  }
  else {
    if (*(int *)(iVar1 + 0xc) == 0) {
      if (*(char *)(iVar1 + 0x11) == '\x02') {
        uVar8 = 0x28;
        puVar2 = (undefined4 *)CsrPmemAlloc(0x28);
        iVar7 = 0x1f;
        local_34 = 0x1e;
        local_38 = 0x1c;
        iVar5 = 0x1b;
        iVar6 = 8;
        *puVar2 = 0x35010009;
        puVar2[1] = 0x1903;
      }
      else {
        puVar2 = (undefined4 *)CsrPmemAlloc(0x36);
        local_34 = 0x2c;
        uVar8 = 0x36;
        iVar7 = 0x2d;
        iVar5 = 0x29;
        iVar6 = 0x16;
        local_38 = 0x2a;
        *puVar2 = 0x35010009;
        puVar2[3] = 0;
        puVar2[1] = 0x1c11;
        puVar2[2] = 0;
        puVar2[4] = 0;
        *(undefined2 *)(puVar2 + 5) = 0;
      }
      if (*(char *)(iVar1 + 0x11) != '\0') {
        uVar3 = 0;
        do {
          uVar4 = uVar3 + 1 & 0xffff;
          *(undefined1 *)((int)puVar2 + uVar3 + 6) = *(undefined1 *)(iVar1 + uVar3 + 0x12);
          uVar3 = uVar4;
        } while (uVar4 < *(byte *)(iVar1 + 0x11));
      }
      *(undefined4 *)((int)puVar2 + iVar6) = 0x35040009;
      *(undefined4 *)((int)puVar2 + iVar6 + 4) = 0x19063513;
      *(char **)((int)puVar2 + iVar6 + 8) = "s";
      *(undefined4 *)((int)puVar2 + iVar6 + 0xc) = 0x1909351f;
      *(undefined4 *)((int)puVar2 + iVar6 + 0x14) = 0x900;
      *(undefined4 *)((int)puVar2 + iVar6 + 0x18) = 0x35050009;
      *(undefined4 *)((int)puVar2 + iVar6 + 0x1c) = 0x2101903;
      *(char **)((int)puVar2 + iVar6 + 0x10) = "CharacDescriptorsIndSizeof";
      *(char *)((int)puVar2 + iVar5) = (char)((ushort)*(undefined2 *)(iVar1 + 8) >> 8);
      *(char *)((int)puVar2 + local_38) = (char)*(undefined2 *)(iVar1 + 8);
      *(char *)((int)puVar2 + local_34) = (char)((ushort)*(undefined2 *)(iVar1 + 10) >> 8);
      *(char *)((int)puVar2 + iVar7) = (char)*(undefined2 *)(iVar1 + 10);
      CsrBtCmSdsRegisterReqExtSend(CSR_BT_GATT_IFACEQUEUE,puVar2,uVar8,0);
    }
    else {
      CsrBtCmSdsUnRegisterExtReqSend(CSR_BT_GATT_IFACEQUEUE,*(int *)(iVar1 + 0xc),0);
    }
    *(undefined1 *)(iVar1 + 0x10) = 4;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
