// 功能：实现 CsrBtSdExtractDiServiceRecordV13Data：查询、读取或获取所需数据；调用 CsrBtUtilBllCreateNewEntry、CsrBtSdInitDiServiceRecordV13Struct、CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid、CsrBtUtilSdrGetStringAttributeFromAttributeUuid、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdExtractDiServiceRecordV13Data
// 地址：0x18f6a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdExtractDiServiceRecordV13Data(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 extraout_r3;
  undefined2 uVar3;
  undefined2 local_26;
  undefined4 local_24;
  int local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  uVar1 = CsrBtUtilBllCreateNewEntry(0,param_1,param_2);
  CsrBtSdInitDiServiceRecordV13Struct(param_3);
  iVar2 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar1,0,0x200,&local_20);
  *param_3 = (char)iVar2;
  if (iVar2 == 1) {
    *(short *)(param_3 + 2) = (short)local_20;
  }
  iVar2 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar1,0,0x201,&local_20);
  param_3[4] = (char)iVar2;
  if (iVar2 == 1) {
    *(short *)(param_3 + 6) = (short)local_20;
  }
  iVar2 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar1,0,0x202,&local_20);
  param_3[8] = (char)iVar2;
  if (iVar2 == 1) {
    *(short *)(param_3 + 10) = (short)local_20;
  }
  iVar2 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar1,0,0x203,&local_20);
  param_3[0xc] = (char)iVar2;
  if (iVar2 == 1) {
    *(short *)(param_3 + 0xe) = (short)local_20;
  }
  iVar2 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar1,0,0x204,&local_20);
  param_3[0x10] = (char)iVar2;
  if ((iVar2 == 1) && (local_20 != 0)) {
    param_3[0x11] = 1;
  }
  iVar2 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(uVar1,0,0x205,&local_20);
  uVar3 = extraout_r3;
  if (iVar2 == 1) {
    uVar3 = (undefined2)local_20;
  }
  param_3[0x12] = (char)iVar2;
  if (iVar2 == 1) {
    *(undefined2 *)(param_3 + 0x14) = uVar3;
  }
  iVar2 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid(uVar1,0,0x101,&local_24,&local_26);
  param_3[0x1e] = (char)iVar2;
  if (iVar2 == 1) {
    *(undefined4 *)(param_3 + 0x20) = local_24;
    *(undefined2 *)(param_3 + 0x24) = local_26;
  }
  iVar2 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid(uVar1,0,0xb,&local_24,&local_26);
  param_3[0x16] = (char)iVar2;
  if (iVar2 == 1) {
    *(undefined4 *)(param_3 + 0x18) = local_24;
    *(undefined2 *)(param_3 + 0x1c) = local_26;
  }
  iVar2 = CsrBtUtilSdrGetStringAttributeFromAttributeUuid(uVar1,0,10,&local_24,&local_26);
  param_3[0x26] = (char)iVar2;
  if (iVar2 == 1) {
    *(undefined4 *)(param_3 + 0x28) = local_24;
    *(undefined2 *)(param_3 + 0x2c) = local_26;
  }
  CsrPmemFree(uVar1);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
