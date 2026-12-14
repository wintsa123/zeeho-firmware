// 功能：实现 CsrBtUtilRfcConCmMsgHandler：处理相关业务逻辑；调用 block、CsrBtCmFreeUpstreamMessageContents、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "cmnSdcRfcUuid128SearchIndHandler"，并访问全局量 DAT_00465b5c，根据条件分支处理。
// 名称：CsrBtUtilRfcConCmMsgHandler
// 地址：0x28f6f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028f716) */

void CsrBtUtilRfcConCmMsgHandler(undefined4 param_1,int param_2,ushort *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 uStack_1e;
  int iStack_1c;

  iStack_1c = __stack_chk_guard;
  if ((param_2 == 0) || (iVar4 = *(int *)(param_2 + 0x18), iVar4 == 0)) {
    CsrBtCmFreeUpstreamMessageContents(0x104,param_3);
    uVar1 = 1;
  }
  else {
    uVar5 = (uint)*param_3;
    uVar3 = uVar5 + 0x7f00 & 0xffff;
    if (uVar3 < 9) {
      if (*(code **)(&DAT_00465b5c + uVar3 * 4) != (code *)0x0) {
        uVar1 = (**(code **)(&DAT_00465b5c + uVar3 * 4))(param_1,param_2,iVar4,param_3);
        goto LAB_0028efe8;
      }
    }
    else if (uVar5 == 0x8702) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"cmnSdcRfcUuid128SearchIndHandler");
      }
      uVar1 = CsrBtUtilSdrGetIndexForServiceUuid128
                        (*(undefined4 *)(iVar4 + 0x48),param_3 + 1,&uStack_1e);
      FUN_0028edac((undefined4 *)(iVar4 + 0x48),*(undefined4 *)(param_3 + 10),uStack_1e,param_3[0xc]
                   ,uVar1,0,param_3 + 1);
      CsrPmemFree(*(undefined4 *)(param_3 + 10));
      param_3[10] = 0;
      param_3[0xb] = 0;
      uVar1 = 0;
      goto LAB_0028efe8;
    }
    if (((uVar5 ^ 0x8000) < 0xe) &&
       (*(code **)(&DAT_00465b80 + (uVar5 ^ 0x8000) * 4) != (code *)0x0)) {
      uVar1 = (**(code **)(&DAT_00465b80 + (uVar5 ^ 0x8000) * 4))(param_1,param_2,iVar4,param_3);
    }
    else {
      CsrBtCmFreeUpstreamMessageContents(0x104,param_3);
      uVar1 = 0;
    }
  }
LAB_0028efe8:
  if (iStack_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
