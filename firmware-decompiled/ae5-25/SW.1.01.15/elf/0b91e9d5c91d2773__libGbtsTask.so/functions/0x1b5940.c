// 功能：实现 CsrBtCmSdcAttrReqHandle：解析输入并执行相应处理流程；调用 CsrPmemAlloc、sdc_service_attribute_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSdcAttrReqHandle
// 地址：0x1b5940
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcAttrReqHandle(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  int iVar10;

  iVar1 = __stack_chk_guard;
  if (((param_1[0x55] != 0) && (param_1[0x5a] == 0x2a)) && (*(char *)((int)param_1 + 0x16e) == '\0')
     ) {
    iVar6 = *param_1;
    iVar10 = param_1[0x56];
    if (*(short *)(iVar6 + 10) == 0) {
      uVar4 = 5;
      uVar8 = 9;
      uVar2 = 5;
      iVar7 = 5;
      uVar9 = 3;
    }
    else {
      uVar4 = 7;
      uVar8 = 10;
      uVar2 = 7;
      iVar7 = 7;
      uVar9 = 5;
    }
    *(undefined1 *)((int)param_1 + 0x16d) = 1;
    puVar3 = (undefined1 *)CsrPmemAlloc(uVar2);
    puVar3[1] = uVar9;
    *puVar3 = 0x35;
    puVar3[2] = uVar8;
    puVar3[3] = (char)((ushort)*(undefined2 *)(iVar6 + 8) >> 8);
    puVar3[4] = (char)*(undefined2 *)(iVar6 + 8);
    if (iVar7 == 7) {
      puVar3[5] = (char)((ushort)*(undefined2 *)(iVar6 + 10) >> 8);
      puVar3[6] = (char)*(undefined2 *)(iVar6 + 10);
    }
    uVar5 = 0x70;
    if ((char)param_1[1] == '\0') {
      uVar5 = *(undefined2 *)(iVar6 + 0xc);
    }
    sdc_service_attribute_req
              (CSR_BT_CM_IFACEQUEUE,iVar10 + 4,*(undefined4 *)(iVar6 + 4),uVar4,puVar3,uVar5);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
