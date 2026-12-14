// 功能：实现 ObexUtilSetServiceHandleIndexListResponse：解析输入并执行相应处理流程；调用 CsrBtUtilRfcConCancel、FUN_0015de7c、obexUtilSearchAndSetL2capPsm、CsrBtUtilRfcConSetServiceHandleIndexList、CsrPmemFree，操作全局量 LAB_0015e420、LAB_0015e42c，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilSetServiceHandleIndexListResponse
// 地址：0x15e3f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilSetServiceHandleIndexListResponse(int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (iVar3 = *(int *)(param_1 + 0xc0), iVar3 == 0)) ||
     (*(char *)(param_1 + 0xe) != '\x01')) {
    uVar4 = 1;
LAB_0015e420:
    if (param_2 == (undefined4 *)0x0) goto LAB_0015e42c;
    uVar2 = *param_2;
  }
  else {
    if ((param_2 == (undefined4 *)0x0 || (*(ushort *)(iVar3 + 0x30) < param_3 || param_3 == 0)) ||
       ((undefined2 *)*param_2 == (undefined2 *)0x0)) {
      iVar3 = CsrBtUtilRfcConCancel(param_1,*(undefined4 *)(iVar3 + 0x3c));
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        FUN_0015de7c(param_1);
      }
      goto LAB_0015e420;
    }
    iVar3 = obexUtilSearchAndSetL2capPsm
                      (param_1,*(undefined4 *)(iVar3 + 0x2c),*(undefined2 *)*param_2,
                       *(undefined4 *)(iVar3 + 0x3c));
    if (iVar3 == 0) {
      CsrBtUtilRfcConSetServiceHandleIndexList
                (param_1,*(undefined4 *)(*(int *)(param_1 + 0xc0) + 0x3c),*param_2,param_3);
      *param_2 = 0;
      uVar2 = 0;
    }
    else {
      uVar2 = *param_2;
    }
    uVar4 = 0;
  }
  CsrPmemFree(uVar2);
  *param_2 = 0;
LAB_0015e42c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
