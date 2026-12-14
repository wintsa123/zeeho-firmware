// 功能：实现 ObexUtilServDeactivateStart：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、ap_is_log_enable、get_log_level、CsrBtCml2caDisconnectReq_struct、CsrBtCmPutMessageDownstream，使用字符串 "obexUtilDeactivateHandler"，并访问全局量 LAB_0015d6ac，根据条件分支处理。
// 名称：ObexUtilServDeactivateStart
// 地址：0x15d65c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServDeactivateStart(undefined2 *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  int iVar7;

  iVar2 = __stack_chk_guard;
  if (((param_1 == (undefined2 *)0x0) || (iVar7 = *(int *)(param_1 + 0x62), iVar7 == 0)) ||
     (param_4 == 0)) {
    return;
  }
  *(int *)(iVar7 + 0x4c) = param_4;
  iVar1 = __stack_chk_guard;
  if (param_2 == 0xff) {
    if (iVar2 != __stack_chk_guard) goto LAB_0015d6ac;
    cVar6 = -0x7b;
  }
  else {
    if (iVar2 != __stack_chk_guard) {
LAB_0015d6ac:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(param_1);
    }
    cVar6 = -0x7a;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    cVar4 = *(char *)(param_1 + 8);
    if (cVar4 != '\x01') goto LAB_0015d55c;
LAB_0015d5c8:
    *(undefined1 *)(iVar7 + 0x5a) = 4;
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 1));
    CsrBtCmPutMessageDownstream();
    bVar5 = *(byte *)(param_1 + 7);
  }
  else {
    __android_log_print(4,&DAT_002fd634,0x3126f4,"obexUtilDeactivateHandler",
                        *(undefined1 *)(param_1 + 8));
    cVar4 = *(char *)(param_1 + 8);
    if (cVar4 == '\x01') goto LAB_0015d5c8;
LAB_0015d55c:
    if (cVar4 == '\0') {
      *(undefined1 *)(iVar7 + 2) = 4;
      CsrBtCmDisconnectReq_struct(*(undefined4 *)(param_1 + 0xe),*(undefined1 *)(param_1 + 1));
      CsrBtCmPutMessageDownstream();
      bVar5 = *(byte *)(param_1 + 7);
      goto LAB_0015d564;
    }
    if (cVar4 == '\x03') {
      if (cVar6 == -0x7c) {
LAB_0015d5fc:
        uVar3 = 1;
        goto LAB_0015d56e;
      }
      bVar5 = *(byte *)(param_1 + 7);
      if (bVar5 == 0x82) {
LAB_0015d592:
        *(byte *)((int)param_1 + 0xf) = bVar5;
        *(char *)(param_1 + 7) = cVar6;
        FUN_0015d32c(param_1);
        goto LAB_0015d562;
      }
      if (bVar5 < 0x83) {
        if ((bVar5 != 2) && ((bVar5 < 2 || (bVar5 < 0x80)))) goto LAB_0015d5fc;
      }
      else if (bVar5 != 0x84) {
        if (0x83 < bVar5) {
          if (bVar5 != 0x88) goto LAB_0015d5fc;
          goto LAB_0015d592;
        }
        iVar2 = *(int *)(param_1 + 0x62);
        if (*(char *)(iVar2 + 2) == '\x01') {
          *(undefined1 *)(iVar2 + 2) = 2;
          CsrBtCmCancelAcceptConnectReq_struct
                    (*param_1,*(undefined1 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 1));
          CsrBtCmPutMessageDownstream();
        }
        if (*(char *)(iVar2 + 0x5a) != '\x01') goto LAB_0015d562;
        *(undefined1 *)(iVar2 + 0x5a) = 2;
        CsrBtCml2caCancelConnectAcceptReq_struct(*param_1,param_1[100],*(undefined1 *)(param_1 + 1))
        ;
        CsrBtCmPutMessageDownstream();
        bVar5 = *(byte *)(param_1 + 7);
      }
    }
    else {
LAB_0015d562:
      bVar5 = *(byte *)(param_1 + 7);
    }
  }
LAB_0015d564:
  uVar3 = 0;
  *(byte *)((int)param_1 + 0xf) = bVar5;
  *(char *)(param_1 + 7) = cVar6;
  *(undefined1 *)(param_1 + 8) = 4;
LAB_0015d56e:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
