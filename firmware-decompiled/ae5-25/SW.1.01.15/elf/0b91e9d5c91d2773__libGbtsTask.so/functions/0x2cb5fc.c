// 功能：实现 gattWriteValue：设置、写入或发送数据；调用 get_gatt_by_connId、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattWriteValue
// 地址：0x2cb5fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattWriteValue(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                   undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;

  iVar1 = __stack_chk_guard;
  iVar3 = get_gatt_by_connId();
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar4 = 0;
    goto LAB_002cb668;
  }
  iVar3 = *(int *)(gattDataInst + iVar3 * 4);
  *(undefined1 *)(iVar3 + 0x76) = 1;
  *(undefined1 *)(iVar3 + 0x75) = 1;
  if (*(char *)(iVar3 + 0x8e) == '\0') {
    puVar7 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar8 = *(undefined4 *)(iVar3 + 0x18);
    uVar4 = *(undefined4 *)(iVar3 + 0x38);
    puVar7[1] = 0;
    *puVar7 = (short)param_2;
    puVar7[2] = param_6;
    *(undefined4 *)(puVar7 + 4) = param_5;
    uVar2 = return_gatt_write_type(param_3);
    uVar4 = CsrBtGattWriteReq_struct(uVar8,uVar4,uVar2,1,puVar7);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
    uVar4 = 1;
    goto LAB_002cb668;
  }
  if (param_2 == 0) {
    piVar5 = (int *)CsrCmnListElementGetFirst(iVar3 + 0x44);
    if (piVar5 != (int *)0x0) {
      do {
        iVar6 = CsrCmnListElementGetFirst(piVar5 + 8);
        if (iVar6 != 0) {
          param_2 = (uint)*(ushort *)(iVar6 + 0x1c);
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
      goto LAB_002cb642;
    }
    param_2 = 0;
  }
  else {
LAB_002cb642:
    param_2 = param_2 & 0xffff;
  }
  uVar4 = CsrBtGattEventSendReq_struct
                    (*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x38),param_2,0,0,param_6
                     ,param_5);
  CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar4);
  uVar4 = 1;
LAB_002cb668:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
