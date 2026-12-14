// 功能：实现 CsrBtUtilSdcSearchCancel：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtCmSdcCancelRfcSearchReq_struct、CsrBtCmPutMessageDownstream，使用字符串 "GocBtUtilSdcSearchCancel state:%x"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：CsrBtUtilSdcSearchCancel
// 地址：0x28f2fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdcSearchCancel(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined1 *puVar7;

  iVar1 = __stack_chk_guard;
  if ((param_2 == (undefined2 *)0x0) ||
     (puVar7 = *(undefined1 **)(param_2 + 0xc), puVar7 == (undefined1 *)0x0)) {
switchD_0028f322_default:
    iVar2 = 1;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"GocBtUtilSdcSearchCancel state:%x",*puVar7);
    }
    switch(*puVar7) {
    case 1:
    case 2:
      *puVar7 = 4;
      iVar2 = *(int *)(param_2 + 8);
      if (*(short *)(puVar7 + 0x1c) == 2) {
        if (iVar2 != 0) {
          CsrBtCmSdcCancelRfcSearchReq_struct
                    (*param_2,*(undefined4 *)(puVar7 + 4),*(undefined4 *)(puVar7 + 8));
          CsrBtCmPutMessageDownstream();
          iVar2 = 0;
          break;
        }
        puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar4 = *param_2;
        *puVar3 = 0x210;
        uVar6 = 0x115;
      }
      else {
        if (iVar2 != 0) {
          CsrBtCmSdcCancelUuid128RfcSearchReq_struct
                    (*param_2,*(undefined4 *)(puVar7 + 4),*(undefined4 *)(puVar7 + 8));
          CsrBtCmPutMessageDownstream();
          iVar2 = 0;
          break;
        }
        puVar3 = (undefined2 *)CsrPmemAlloc(0x10);
        uVar4 = *param_2;
        uVar6 = 0x117;
        *puVar3 = 0x210;
      }
      puVar3[1] = uVar4;
      uVar5 = *(undefined4 *)(puVar7 + 8);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(puVar7 + 4);
      *(undefined4 *)(puVar3 + 4) = uVar5;
      puVar3[6] = uVar6;
      CsrBtCmMsgTransport(puVar3);
      break;
    case 3:
      iVar2 = 0;
      *puVar7 = 4;
      break;
    case 4:
      iVar2 = 0;
      break;
    default:
      goto switchD_0028f322_default;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
