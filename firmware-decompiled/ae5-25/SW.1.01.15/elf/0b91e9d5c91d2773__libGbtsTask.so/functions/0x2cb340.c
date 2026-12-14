// 功能：实现 gattClientWriteDescriptor：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、get_gatt_by_connId、__android_log_print、CsrPmemAlloc，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattClientWriteDescriptor
// 地址：0x2cb340
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattClientWriteDescriptor
               (undefined4 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    iVar2 = get_gatt_by_connId(param_1);
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s","gattClientWriteDescriptor");
    iVar2 = get_gatt_by_connId(param_1);
  }
  if (iVar2 == 0xff) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar5 = 0;
  }
  else {
    iVar7 = *(int *)(gattDataInst + iVar2 * 4);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"value :0x%04x",param_4);
    }
    puVar3 = (undefined1 *)CsrPmemAlloc(2);
    *puVar3 = (char)param_4;
    puVar3[1] = (char)((uint)param_4 >> 8);
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    uVar6 = *(undefined4 *)(iVar7 + 0x38);
    uVar5 = *(undefined4 *)(iVar7 + 0x18);
    puVar4[2] = 2;
    *(undefined1 **)(puVar4 + 4) = puVar3;
    *puVar4 = param_2;
    puVar4[1] = 0;
    uVar5 = CsrBtGattWriteReq_struct(uVar5,uVar6,0,1,puVar4);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
    ap_send_le_write_descriptor
              (*(undefined4 *)(iVar7 + 0x18),*(undefined4 *)(iVar7 + 0x38),0,param_2);
    uVar5 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
