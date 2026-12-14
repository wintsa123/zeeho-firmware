// 功能：实现 dm_acl_lp_write_always_master_devices_req：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtBdAddrEq、CsrPmemFree、__stack_chk_fail、DM_SendMessage，操作全局量 DAT_0047f35c、LAB_0025eb08，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_lp_write_always_master_devices_req
// 地址：0x25ea64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_lp_write_always_master_devices_req(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  iVar1 = __stack_chk_guard;
  if (DAT_0047f35c == (undefined4 *)0x0) {
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    *puVar3 = 0x34e;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[1] = am_phandle;
    sVar6 = *(short *)(param_1 + 2);
    if (sVar6 != 1) goto LAB_0025eb08;
    puVar9 = &DAT_0047f35c;
  }
  else {
    puVar7 = DAT_0047f35c;
    puVar8 = &DAT_0047f35c;
    do {
      puVar9 = puVar7;
      iVar2 = CsrBtBdAddrEq((undefined4 *)(param_1 + 4),puVar9 + 1);
      if (iVar2 != 0) {
        puVar7 = (undefined4 *)*puVar8;
        puVar3 = (undefined2 *)CsrPmemAlloc(6);
        *puVar3 = 0x34e;
        *(undefined1 *)(puVar3 + 2) = 0;
        puVar3[1] = am_phandle;
        sVar6 = *(short *)(param_1 + 2);
        if (sVar6 == 1) {
          puVar9 = puVar8;
          if (puVar7 != (undefined4 *)0x0) goto LAB_0025ead0;
          goto LAB_0025eb2e;
        }
        if (sVar6 == 0) goto joined_r0x0025eb18;
        if (sVar6 != 2) goto LAB_0025eacc;
        if (puVar7 != (undefined4 *)0x0) {
          *puVar8 = *puVar7;
          CsrPmemFree(puVar7);
        }
        goto LAB_0025ead0;
      }
      puVar7 = (undefined4 *)*puVar9;
      puVar8 = puVar9;
    } while ((undefined4 *)*puVar9 != (undefined4 *)0x0);
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    *puVar3 = 0x34e;
    *(undefined1 *)(puVar3 + 2) = 0;
    puVar3[1] = am_phandle;
    sVar6 = *(short *)(param_1 + 2);
    if (sVar6 != 1) {
LAB_0025eb08:
      if (sVar6 == 0) {
joined_r0x0025eb18:
        while (DAT_0047f35c != (undefined4 *)0x0) {
          DAT_0047f35c = (undefined4 *)*DAT_0047f35c;
          CsrPmemFree();
        }
      }
      else if (sVar6 != 2) {
LAB_0025eacc:
        *(undefined1 *)(puVar3 + 2) = 1;
      }
      goto LAB_0025ead0;
    }
  }
LAB_0025eb2e:
  puVar4 = (undefined1 *)CsrPmemAlloc(0xc);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 0;
  puVar4[8] = 0;
  puVar4[9] = 0;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  *puVar9 = puVar4;
  uVar5 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(puVar4 + 8) = uVar5;
LAB_0025ead0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessage(puVar3);
  return;
}
