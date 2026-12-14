// 功能：实现 CsrBtAvSdcStartRemoteVersionSearch：查询、读取或获取所需数据；调用 CsrBtUtilSdrCreateServiceHandleEntryFromUuid32、CsrBtUtilSdrCreateAndInsertAttribute、CsrBtUtilSdcSearchStart、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvSdcStartRemoteVersionSearch
// 地址：0x16a640
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvSdcStartRemoteVersionSearch(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined2 local_16;
  int local_14;

  local_14 = __stack_chk_guard;
  uVar1 = 0;
  if (*(char *)(param_1 + 0x784) != '\0') {
    uVar1 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(0,0x110b,&local_16);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_16,4,0,0);
  }
  if (*(char *)(param_1 + 0x785) != '\0') {
    uVar1 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(uVar1,0x110a,&local_16);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_16,4,0,0);
  }
  if (*(char *)(param_1 + 0x786) != '\0') {
    uVar1 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(uVar1,0x1304,&local_16);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_16,4,0,0);
  }
  if (*(char *)(param_1 + 0x787) != '\0') {
    uVar1 = CsrBtUtilSdrCreateServiceHandleEntryFromUuid32(uVar1,0x1303,&local_16);
    CsrBtUtilSdrCreateAndInsertAttribute(uVar1,local_16,4,0,0);
  }
  CsrBtUtilSdcSearchStart(param_1,*(undefined4 *)(param_1 + 0x778),uVar1,param_2,param_3);
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
