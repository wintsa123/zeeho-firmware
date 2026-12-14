// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0019a9a8、__stack_chk_fail、CsrPmemFree、CsrBtBdAddrEq、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0019b444
// 地址：0x19b444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0019b444(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  int unaff_r4;
  uint unaff_r6;
  int iVar8;
  int *unaff_r7;
  short sVar9;
  bool in_CY;
  int in_stack_00000004;
  ushort uStack_40;
  undefined2 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_24;

  if (in_CY == false) {
    uVar2 = *(undefined2 *)(unaff_r4 + 4);
    *(undefined4 *)(unaff_r6 + 0x10) = param_2;
    *(undefined2 *)(unaff_r6 + 10) = uVar2;
    *(undefined4 *)(unaff_r4 + 8) = 0;
    FUN_0019a9a8();
    if (in_stack_00000004 != *unaff_r7) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrPmemFree(*(undefined4 *)(unaff_r4 + 8));
    return;
  }
  iStack_24 = -(uint)!in_CY;
  piVar3 = (int *)(param_1 >> (unaff_r6 & 0xff));
  iVar8 = *piVar3;
  iStack_2c = __stack_chk_guard;
  if (*(char *)((int)piVar3 + 0x13) != '\0') {
    iVar4 = CsrBtBdAddrEq(piVar3 + 0x2c,(undefined4 *)(iVar8 + 8));
    if (iVar4 != 0) {
      sVar9 = (short)piVar3[4];
      bVar7 = *(byte *)(iVar8 + 4);
      if (CSR_BT_CM_IFACEQUEUE == sVar9) {
        uStack_34 = *(undefined4 *)(iVar8 + 8);
        uStack_30 = *(undefined4 *)(iVar8 + 0xc);
        if (bVar7 == 0) {
          returnAclConnectionElement(piVar3,uStack_34,uStack_30,&iStack_38);
          if (iStack_38 != 0) {
            *(undefined1 *)(iStack_38 + 0x73) = 1;
            uVar6 = *(undefined4 *)(iVar8 + 0x14);
            *(undefined4 *)(iStack_38 + 10) = *(undefined4 *)(iVar8 + 0x10);
            *(undefined4 *)(iStack_38 + 0xe) = uVar6;
          }
          bVar7 = *(byte *)(iVar8 + 4);
        }
      }
      else {
        if (bVar7 == 0) {
          uStack_3c = 0xc;
        }
        else {
          *(undefined1 *)(iVar8 + 0x10) = 0;
          *(undefined1 *)(iVar8 + 0x11) = 0;
          *(undefined1 *)(iVar8 + 0x12) = 0;
          *(undefined1 *)(iVar8 + 0x13) = 0;
          *(undefined1 *)(iVar8 + 0x14) = 0;
          *(undefined1 *)(iVar8 + 0x15) = 0;
          *(undefined1 *)(iVar8 + 0x16) = 0;
          *(undefined1 *)(iVar8 + 0x17) = 0;
          uStack_3c = 0;
          sVar9 = (short)piVar3[4];
        }
        uVar6 = *(undefined4 *)(iVar8 + 8);
        uVar1 = *(undefined1 *)(iVar8 + 0xc);
        uVar2 = *(undefined2 *)(iVar8 + 0xe);
        puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
        *(undefined1 *)(puVar5 + 8) = uVar1;
        *(undefined4 *)(puVar5 + 6) = uVar6;
        uStack_40 = (ushort)bVar7;
        puVar5[9] = uVar2;
        puVar5[0xb] = uStack_3c;
        puVar5[10] = uStack_40;
        *puVar5 = 0x8600;
        *(undefined1 *)(puVar5 + 1) = 0;
        *(undefined1 *)((int)puVar5 + 3) = 0;
        uVar6 = *(undefined4 *)(iVar8 + 0x14);
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar8 + 0x10);
        *(undefined4 *)(puVar5 + 4) = uVar6;
        CsrSchedMessagePut(sVar9,0x104,puVar5);
        bVar7 = *(byte *)(iVar8 + 4);
      }
      CsrBtCmPropgateEvent(piVar3,CsrBtCmPropgateReadRemoteFeatureEvents,0x100,bVar7,iVar8,0);
      CsrBtCmDmLocalQueueHandler();
    }
  }
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
