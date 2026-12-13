// 功能：功能未能确认；可见对 __android_log_print、CsrBtUtilSdcSearchCancel 的调用。
// 名称：CsrBtUtilRfcConCancel
// 地址：0x28f724
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilRfcConCancel(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"GocBtUtilRfcConCancel");
  }
  if ((param_2 == (undefined2 *)0x0) || (*(int *)(param_2 + 0xc) == 0)) {
switchD_0028f75a_default:
    uVar3 = 1;
  }
  else {
    iVar2 = CsrBtUtilSdcSearchCancel(param_1,param_2);
    uVar3 = 0;
    if (iVar2 == 0) goto LAB_0028f77a;
    puVar4 = *(undefined1 **)(param_2 + 0xc);
    switch(*puVar4) {
    case 5:
      uVar3 = 0;
      *puVar4 = 4;
      break;
    case 6:
      FUN_0028e344(param_1,param_2,puVar4,3,0xc,1);
      uVar3 = 1;
      break;
    case 7:
    case 8:
      *puVar4 = 4;
      CsrBtCmCancelConnectReq_struct
                (*param_2,puVar4[0x26],*(undefined4 *)(puVar4 + 4),*(undefined4 *)(puVar4 + 8));
      CsrBtCmPutMessageDownstream();
      uVar3 = 0;
      break;
    default:
      goto switchD_0028f75a_default;
    }
  }
LAB_0028f77a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
