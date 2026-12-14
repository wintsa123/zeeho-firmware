// 功能：实现 Client_gattAddPrimaryService128：设置、写入或发送数据；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetLast，使用字符串 "%s gatt not found inst gattid:%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：Client_gattAddPrimaryService128
// 地址：0x2cc76c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Client_gattAddPrimaryService128(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  short sVar7;
  short sVar8;
  undefined1 *local_2c [2];
  int local_24;

  local_24 = __stack_chk_guard;
  local_2c[0] = param_2;
  iVar1 = get_gatt_by_gattId();
  if (iVar1 == 0xff) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s gatt not found inst gattid:%x",
                          "Client_gattAddPrimaryService128",param_1);
    }
    uVar3 = 0;
  }
  else {
    iVar6 = *(int *)(gattDataInst + iVar1 * 4);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"Client_gattAddPrimaryService128");
    }
    iVar6 = iVar6 + 0x44;
    iVar1 = CsrCmnListElementGetLast(iVar6);
    if (iVar1 == 0) {
      sVar7 = 0;
      sVar8 = 0;
    }
    else {
      iVar2 = CsrCmnListElementGetLast(iVar1 + 0x20);
      if (iVar2 == 0) {
        sVar7 = *(short *)(iVar1 + 0x1e) + 1;
      }
      else {
        sVar7 = *(short *)(iVar2 + 0x1c) + 2;
      }
      sVar8 = *(short *)(iVar1 + 8);
      *(short *)(iVar1 + 8) = sVar8 + 1;
    }
    iVar1 = CsrCmnListSearch(iVar6,CsrBtGattAppDbFindPrimServiceByUuid,local_2c);
    if (iVar1 == 0) {
      iVar1 = CsrCmnListElementAddLast(iVar6,0x38);
      puVar5 = (undefined1 *)(iVar1 + 0x1b);
      *(short *)(iVar1 + 0x1c) = sVar7;
      *(short *)(iVar1 + 0x1e) = sVar7;
      puVar4 = local_2c[0] + -1;
      do {
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + -1;
        *puVar5 = *puVar4;
      } while (puVar5 != (undefined1 *)(iVar1 + 0xb));
      *(short *)(iVar1 + 8) = sVar8;
      *(undefined1 *)(iVar1 + 10) = 0x10;
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"add new client primary starthandle :%d  endhandle:%d",
                            sVar7,sVar7);
      }
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,
                            "%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x",
                            *local_2c[0],local_2c[0][1],local_2c[0][2],local_2c[0][3],local_2c[0][4]
                            ,local_2c[0][5],local_2c[0][6],local_2c[0][7],local_2c[0][8],
                            local_2c[0][9],local_2c[0][10],local_2c[0][0xb],local_2c[0][0xc],
                            local_2c[0][0xd],local_2c[0][0xe],local_2c[0][0xf]);
      }
    }
    uVar3 = 1;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
