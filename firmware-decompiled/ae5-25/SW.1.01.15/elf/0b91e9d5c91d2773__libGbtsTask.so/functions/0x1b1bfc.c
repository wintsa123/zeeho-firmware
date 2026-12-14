// 功能：实现 CsrBtCmRfcConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、FUN_001b17f4，操作全局量 DAT_002fd634、LAB_001b1c6c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmRfcConnectReqHandler
// 地址：0x1b1bfc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcConnectReqHandler(int *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 uVar5;
  uint uVar6;
  short *psVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar9 = *param_1;
  local_2c = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x318344);
  }
  local_34 = *(undefined4 *)(iVar9 + 0x1c);
  uStack_30 = *(undefined4 *)(iVar9 + 0x20);
  sVar1 = *(short *)(iVar9 + 2);
  iVar10 = *(int *)(iVar9 + 8);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x318360);
  }
  for (psVar7 = (short *)param_1[0x55]; psVar7 != (short *)0x0; psVar7 = *(short **)(psVar7 + 0x14))
  {
    if ((*psVar7 == sVar1) && (iVar2 = CsrBtBdAddrEq(psVar7 + 2,&local_34), iVar2 != 0)) {
      if ((ushort)psVar7[0x10] != 0) {
        uVar11 = 0;
        piVar8 = (int *)(*(int *)(psVar7 + 0xe) + -4);
        goto LAB_001b1c6c;
      }
      break;
    }
  }
  goto LAB_001b1c98;
LAB_001b1c6c:
  do {
    piVar8 = piVar8 + 1;
    piVar3 = (int *)*piVar8;
    if ((piVar3 != (int *)0x0) && (*(ushort *)(piVar3 + 3) != 0)) {
      piVar4 = (int *)*piVar3;
      if (iVar10 == *piVar4) {
        uVar6 = 0;
LAB_001b1d2a:
        uVar5 = *(undefined1 *)(piVar3[1] + uVar6);
        goto LAB_001b1c9a;
      }
      uVar6 = 0;
      while (uVar6 = uVar6 + 1, uVar6 < *(ushort *)(piVar3 + 3)) {
        piVar4 = piVar4 + 1;
        if (iVar10 == *piVar4) goto LAB_001b1d2a;
      }
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 < (ushort)psVar7[0x10]);
LAB_001b1c98:
  uVar5 = 0xff;
LAB_001b1c9a:
  FUN_001b17f4(param_1,*(undefined2 *)(iVar9 + 2),*(undefined1 *)(iVar9 + 4),uVar5,
               *(undefined2 *)(iVar9 + 0xc),*(undefined1 *)(iVar9 + 0xe),
               *(undefined1 *)(iVar9 + 0xf),*(undefined4 *)(iVar9 + 0x10),
               *(undefined4 *)(iVar9 + 0x14),(short)*(undefined4 *)(iVar9 + 0x18),
               *(undefined4 *)(iVar9 + 0x1c),*(undefined4 *)(iVar9 + 0x20),
               *(undefined2 *)(iVar9 + 0x1a),*(undefined2 *)(iVar9 + 0x24),
               *(undefined1 *)(iVar9 + 0x26),*(undefined1 *)(iVar9 + 0x27),
               *(undefined1 *)(iVar9 + 0x28));
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
