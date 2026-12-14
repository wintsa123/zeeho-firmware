// 功能：实现 Client_gattAddCharac128：设置、写入或发送数据；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetLast，使用字符串 "%s gatt not found inst gattid:%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：Client_gattAddCharac128
// 地址：0x2cca68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Client_gattAddCharac128
               (undefined4 param_1,int param_2,undefined1 param_3,void *param_4,ushort param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined1 *puVar7;
  short *psVar8;
  uint __n;

  iVar2 = __stack_chk_guard;
  __n = (uint)param_5;
  iVar3 = get_gatt_by_gattId();
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"%s gatt not found inst gattid:%x",
                          "Client_gattAddCharac128",param_1);
    }
    uVar5 = 0;
  }
  else {
    iVar3 = CsrCmnListElementGetLast(*(int *)(gattDataInst + iVar3 * 4) + 0x44);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      __android_log_print(4,&DAT_002fd634,"Client_gattAddCharac128");
    }
    uVar5 = 1;
    if (iVar3 != 0) {
      iVar4 = CsrCmnListElementGetLast(iVar3 + 0x20);
      if (iVar4 == 0) {
        sVar1 = *(short *)(iVar3 + 0x1e);
      }
      else {
        sVar1 = *(short *)(iVar4 + 0x1c);
      }
      iVar3 = CsrCmnListElementAddLast(iVar3 + 0x20,0x3c);
      puVar7 = (undefined1 *)(param_2 + -1);
      *(short *)(iVar3 + 8) = sVar1 + 1;
      psVar8 = (short *)(iVar3 + 0x1c);
      *psVar8 = sVar1 + 2;
      do {
        puVar7 = puVar7 + 1;
        psVar8 = (short *)((int)psVar8 + -1);
        *(undefined1 *)psVar8 = *puVar7;
      } while (psVar8 != (short *)(iVar3 + 0xc));
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,
                            "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                            *(undefined1 *)(iVar3 + 0xc),*(undefined1 *)(iVar3 + 0xd),
                            *(undefined1 *)(iVar3 + 0xe),*(undefined1 *)(iVar3 + 0xf),
                            *(undefined1 *)(iVar3 + 0x10),*(undefined1 *)(iVar3 + 0x11),
                            *(undefined1 *)(iVar3 + 0x12),*(undefined1 *)(iVar3 + 0x13),
                            *(undefined1 *)(iVar3 + 0x14),*(undefined1 *)(iVar3 + 0x15),
                            *(undefined1 *)(iVar3 + 0x16),*(undefined1 *)(iVar3 + 0x17),
                            *(undefined1 *)(iVar3 + 0x18),*(undefined1 *)(iVar3 + 0x19),
                            *(undefined1 *)(iVar3 + 0x1a),*(undefined1 *)(iVar3 + 0x1b));
      }
      *(undefined1 *)(iVar3 + 10) = param_3;
      *(ushort *)(iVar3 + 0x1e) = param_5;
      *(undefined1 *)(iVar3 + 0xb) = 0x10;
      pvVar6 = (void *)0x0;
      if (__n != 0) {
        pvVar6 = (void *)CsrPmemAlloc();
        pvVar6 = memset(pvVar6,0,__n);
      }
      *(void **)(iVar3 + 0x20) = pvVar6;
      memcpy(pvVar6,param_4,__n);
      uVar5 = 1;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
