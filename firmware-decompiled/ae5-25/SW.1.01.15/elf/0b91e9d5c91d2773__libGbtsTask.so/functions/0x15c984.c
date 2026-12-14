// 功能：实现 obexUtilSearchAndSetL2capPsm：查询、读取或获取所需数据；调用 CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid、CsrBtUtilBllGetDataPointerEx、CsrBtUtilBllCreateNewEntry、CsrBtUtilBllSetDataPointerEx、CsrBtUtilRfcConCancel，根据条件分支处理，读写参数对象字段。
// 名称：obexUtilSearchAndSetL2capPsm
// 地址：0x15c984
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void obexUtilSearchAndSetL2capPsm
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 local_32;
  undefined2 local_30 [2];
  int local_2c;

  *(undefined2 *)(param_1 + 0xcc) = 0;
  iVar4 = *(int *)(param_1 + 0xc0);
  local_2c = __stack_chk_guard;
  iVar2 = CsrBtUtilSdrGetUintAttributeDataValueFromAttributeUuid(param_2,param_3,0x200,local_30);
  if (iVar2 != 0) {
    uVar3 = CsrBtUtilBllGetDataPointerEx(param_2,param_3,&local_32);
    uVar3 = CsrBtUtilBllCreateNewEntry(0,uVar3,local_32);
    *(undefined4 *)(iVar4 + 0x2c) = uVar3;
    *(undefined2 *)(iVar4 + 0x30) = 1;
    CsrBtUtilBllSetDataPointerEx(param_2,param_3,0,0);
    uVar1 = *(undefined1 *)(param_1 + 0xe);
    *(undefined1 *)(param_1 + 0xe) = 2;
    *(undefined1 *)(param_1 + 0xf) = uVar1;
    *(undefined2 *)(param_1 + 0xcc) = local_30[0];
    CsrBtUtilRfcConCancel(param_1,param_4);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2 != 0);
  }
  return;
}
