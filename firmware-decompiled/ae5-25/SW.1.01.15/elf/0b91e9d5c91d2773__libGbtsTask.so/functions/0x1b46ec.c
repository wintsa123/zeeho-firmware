// 功能：实现 CsrBtCmDmScoAcceptConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，操作全局量 LAB_001b4736、DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmScoAcceptConnectReqHandler
// 地址：0x1b46ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmScoAcceptConnectReqHandler(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;

  iVar2 = __stack_chk_guard;
  iVar8 = *param_1;
  iVar5 = CsrCmnListSearch(param_1 + 0x176,CsrBtCmRfcFindRfcConnElementFromBtConnId,iVar8 + 4);
  iVar6 = __stack_chk_guard;
  if (iVar5 == 0) {
    if (iVar2 == __stack_chk_guard) {
      uVar3 = *(undefined2 *)(iVar8 + 2);
      uVar7 = 4;
      goto LAB_001b4736;
    }
  }
  else {
    iVar5 = *(int *)(iVar5 + 0xc);
    if (*(short *)(iVar5 + 0xae) == -1) {
      iVar6 = ap_is_log_enable();
      if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
        __android_log_print(4,&DAT_002fd634,0x318664);
      }
      uVar1 = *(ushort *)(iVar8 + 8);
      uVar3 = *(undefined2 *)(iVar8 + 0x14);
      *(undefined2 *)(iVar5 + 0xae) = 0xfffe;
      *(undefined2 *)(iVar5 + 0xb8) = uVar3;
      iVar6 = __stack_chk_guard;
      *(ushort *)(iVar5 + 0xbe) = ~((ushort)~(ushort)(((uint)uVar1 << 0x16) >> 0x10) >> 6);
      *(undefined1 *)(iVar5 + 0xbc) = *(undefined1 *)(iVar8 + 0x18);
      uVar9 = *(undefined4 *)(iVar8 + 0xc);
      uVar3 = *(undefined2 *)(iVar8 + 0x16);
      *(undefined4 *)(iVar5 + 0xb4) = *(undefined4 *)(iVar8 + 0x10);
      *(undefined4 *)(iVar5 + 0xb0) = uVar9;
      *(undefined2 *)(iVar5 + 0xba) = uVar3;
      *(undefined1 *)(iVar5 + 0xc0) = 0;
      if (iVar2 == iVar6) {
        return;
      }
    }
    else if (*(short *)(iVar5 + 0xae) == -2) {
      if (iVar2 == __stack_chk_guard) {
        uVar3 = *(undefined2 *)(iVar8 + 2);
        uVar7 = 0x13;
        goto LAB_001b4736;
      }
    }
    else if (iVar2 == __stack_chk_guard) {
      uVar3 = *(undefined2 *)(iVar8 + 2);
      uVar7 = 0xd;
LAB_001b4736:
      puVar4 = (undefined2 *)CsrPmemAlloc(0x1c);
      iVar2 = __stack_chk_guard;
      puVar4[0xb] = uVar7;
      *puVar4 = 0x8007;
      puVar4[0xc] = 0xc;
      puVar4[9] = 0xffff;
      *(undefined4 *)(puVar4 + 2) = 0;
      *(undefined1 *)(puVar4 + 10) = 0;
      *(undefined1 *)(puVar4 + 8) = 0;
      *(undefined1 *)(puVar4 + 4) = 0;
      puVar4[6] = 0;
      *(undefined1 *)((int)puVar4 + 9) = 0;
      puVar4[7] = 0;
      *(undefined1 *)(puVar4 + 5) = 0;
      if (iVar6 != iVar2) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrSchedMessagePut(uVar3,0x104,puVar4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
