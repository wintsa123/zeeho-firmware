// 功能：实现 Client_gattAddPrimaryService：设置、写入或发送数据；调用 get_gatt_by_gattId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetLast，使用字符串 "gatt not found inst gattid:%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：Client_gattAddPrimaryService
// 地址：0x2cc92c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Client_gattAddPrimaryService(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  undefined2 local_2a [3];
  int local_24;

  local_24 = __stack_chk_guard;
  local_2a[0] = param_2;
  iVar1 = get_gatt_by_gattId();
  if (iVar1 == 0xff) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst gattid:%x",param_1);
    }
    uVar3 = 0;
  }
  else {
    iVar4 = *(int *)(gattDataInst + iVar1 * 4);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"Client_gattAddPrimaryService");
    }
    iVar4 = iVar4 + 0x44;
    iVar1 = CsrCmnListElementGetLast(iVar4);
    if (iVar1 == 0) {
      sVar5 = 0;
      sVar6 = 0;
    }
    else {
      iVar2 = CsrCmnListElementGetLast(iVar1 + 0x20);
      if (iVar2 == 0) {
        sVar5 = *(short *)(iVar1 + 0x1e) + 1;
      }
      else {
        sVar5 = *(short *)(iVar2 + 0x1c) + 2;
      }
      sVar6 = *(short *)(iVar1 + 8);
      *(short *)(iVar1 + 8) = sVar6 + 1;
    }
    iVar1 = CsrCmnListSearch(iVar4,CsrBtGattAppDbFindPrimServiceByUuid,local_2a);
    if (iVar1 == 0) {
      iVar1 = CsrCmnListElementAddLast(iVar4,0x38);
      *(short *)(iVar1 + 0x1c) = sVar5;
      *(short *)(iVar1 + 0x1e) = sVar5;
      *(short *)(iVar1 + 8) = sVar6;
      *(char *)(iVar1 + 0xb) = (char)local_2a[0];
      *(undefined1 *)(iVar1 + 10) = 2;
      *(char *)(iVar1 + 0xc) = (char)((ushort)local_2a[0] >> 8);
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,&DAT_002fd634,"add new client primary uuid :%x",local_2a[0]);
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
