// 功能：实现 CsrBtCmServiceManagerL2caConnectAcceptProvider：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrZero、__tls_get_addr，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmServiceManagerL2caConnectAcceptProvider
// 地址：0x1b6948
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void CsrBtCmServiceManagerL2caConnectAcceptProvider(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  undefined1 uStack_36;
  char cStack_35;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;

  iVar5 = __stack_chk_guard;
  uStack_30 = CONCAT22(uStack_30._2_2_,CONCAT11(uStack_30._1_1_,(undefined1)uStack_30));
  iVar10 = *param_1;
  iVar7 = ap_is_log_enable();
  if ((iVar7 != 0) && (iVar7 = get_log_level(), 1 < iVar7)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtCmServiceManagerL2caConnectAcceptProvider");
  }
  if (*(char *)(iVar10 + 0xc) == '\0') {
    if (iVar5 == __stack_chk_guard) {
      iVar7 = *param_1;
      iStack_2c = __stack_chk_guard;
      CsrBtBdAddrZero(&uStack_34);
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        if (iVar7 == -0x1c) {
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          builtin_strncpy((char *)(iVar5 + 0x1b8),"null",4);
          *(undefined1 *)(iVar5 + 0x1bc) = 0;
        }
        else {
          uVar4 = *(ushort *)(iVar7 + 0x22);
          iVar5 = __tls_get_addr(&PTR_0046c7b8);
          snprintf((char *)(iVar5 + 0x1b8),0x14,"%04X%02X%06X",(uint)uVar4,
                   (uint)*(byte *)(iVar7 + 0x20),*(undefined4 *)(iVar7 + 0x1c));
        }
        iVar5 = __tls_get_addr(&PTR_0046c7b8);
        __android_log_print(4,&DAT_002fd634,
                            "BtCml2caConnectAcceptReqHandler device(%s) primryAccept:%d",
                            iVar5 + 0x1b8,*(undefined1 *)(iVar7 + 0xc));
      }
      iVar5 = CsrBtCmL2caSetElementCounter(param_1);
      if (iVar5 == 0) {
        uVar1 = *(undefined2 *)(iVar7 + 2);
        uVar2 = *(undefined2 *)(iVar7 + 4);
        uVar3 = *(undefined2 *)(iVar7 + 0x12);
        puVar9 = (undefined2 *)CsrPmemAlloc(0x20);
        *(undefined4 *)(puVar9 + 8) = uStack_34;
        *(undefined1 *)(puVar9 + 10) = (undefined1)uStack_30;
        puVar9[4] = uVar2;
        *(undefined4 *)(puVar9 + 2) = 0;
        puVar9[0xb] = uStack_30._2_2_;
        puVar9[6] = 0;
        puVar9[7] = 0;
        puVar9[0xe] = uVar3;
        *puVar9 = 0x8202;
        puVar9[5] = 0xffff;
        puVar9[0xc] = 10;
        puVar9[0xd] = 0xc;
        CsrSchedMessagePut(uVar1,0x104,puVar9);
        CsrPmemFree(*(undefined4 *)(iVar7 + 0x18));
        *(undefined4 *)(iVar7 + 0x18) = 0;
        *(undefined2 *)(iVar7 + 0x14) = 0;
        if (*(char *)(iVar7 + 0xc) != '\0') {
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
            __android_log_print(4,&DAT_002fd634,"%s %d CsrBtCmServiceManagerLocalQueueHandler",
                                "CsrBtCml2caConnectAcceptReqHandler",0x3ce);
          }
          BtCmServiceManagerLocalQueueHandler(param_1);
        }
      }
      else {
        iVar5 = CsrCmnListElementAddLast(param_1 + 0x17e,0x10);
        puVar9 = *(undefined2 **)(iVar5 + 0xc);
        *(char *)(iVar5 + 8) = (char)param_1[0x187];
        uVar1 = *(undefined2 *)(iVar7 + 0x12);
        *puVar9 = *(undefined2 *)(iVar7 + 2);
        puVar9[5] = *(undefined2 *)(iVar7 + 4);
        uVar6 = *(undefined4 *)(iVar7 + 8);
        *(undefined1 *)((int)puVar9 + 0x4d) = 0;
        *(undefined1 *)(puVar9 + 0x26) = 0;
        *(undefined4 *)(puVar9 + 0x24) = uVar6;
        puVar9[0x38] = uVar1;
        iVar10 = param_1[0x1b];
        *(int *)(puVar9 + 0x27) = param_1[0x1a];
        *(int *)(puVar9 + 0x29) = iVar10;
        iVar10 = param_1[0x1c];
        iVar8 = param_1[0x1d];
        *(undefined4 *)(puVar9 + 8) = 0;
        puVar9[6] = 0xffff;
        *(int *)(puVar9 + 0x2c) = iVar10;
        *(int *)(puVar9 + 0x2e) = iVar8;
        *(undefined1 *)((int)puVar9 + 0x67) = 0xff;
        uVar6 = *(undefined4 *)(iVar7 + 0x20);
        *(undefined4 *)(puVar9 + 0x1c) = *(undefined4 *)(iVar7 + 0x1c);
        *(undefined4 *)(puVar9 + 0x1e) = uVar6;
        *(undefined1 *)(puVar9 + 0x33) = 0;
        uVar6 = *(undefined4 *)(iVar7 + 0x18);
        *(undefined4 *)(puVar9 + 0x34) = 2;
        *(undefined4 *)(puVar9 + 0x18) = uVar6;
        uVar1 = *(undefined2 *)(iVar7 + 0x14);
        puVar9[0x1b] = 0;
        puVar9[0x1a] = uVar1;
        *(undefined4 *)(iVar7 + 0x18) = 0;
        *(undefined2 *)(iVar7 + 0x14) = 0;
        if (*(char *)(iVar7 + 0xc) == '\0') {
          *(undefined4 *)(puVar9 + 2) = 0;
        }
        else {
          param_1[0x184] = iVar5;
          *(undefined4 *)(puVar9 + 2) = 0x18;
          CsrBtCmWriteClassOfDevice(1);
        }
        numberOfSecurityRegister
                  (param_1,*(undefined2 *)(iVar7 + 4),uStack_34,uStack_30,&uStack_36,&cStack_35);
        if (cStack_35 == '\x01') {
          puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
          uVar1 = *(undefined2 *)(iVar7 + 0xe);
          uVar2 = *(undefined2 *)(iVar7 + 4);
          puVar9[3] = *(undefined2 *)(iVar7 + 0x10);
          puVar9[1] = 2;
          puVar9[5] = uVar1;
          puVar9[2] = uVar2;
          *puVar9 = 0;
          *(undefined1 *)(puVar9 + 4) = 0;
          CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar9);
        }
      }
      if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
  else if (iVar5 == __stack_chk_guard) {
    CsrBtCmServiceManagerProvider(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
