// 功能：功能未能确认；可见对 mutex_lock、disableIRQinterrupts 的调用。
// 名称：ep_scan_ready_list.constprop.0
// 地址：0xc04ba3c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ep_scan_ready_list_constprop_0(int param_1,code *param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int ******ppppppiVar2;
  int ******ppppppiVar3;
  int ******ppppppiVar4;
  int *piVar5;
  int ******extraout_r1;
  int *****pppppiVar6;
  int iVar7;
  int iVar8;
  int *****pppppiVar9;
  undefined8 uVar10;
  int ******ppppppiStack_30;
  int ******ppppppiStack_2c;

  ppppppiStack_30 = (int ******)&ppppppiStack_30;
  ppppppiStack_2c = (int ******)&ppppppiStack_30;
  if (param_4 == 0) {
    mutex_lock();
  }
  disableIRQinterrupts();
  pppppiVar9 = (int *****)(param_1 + 0x1c);
  if (pppppiVar9 != *(int ******)(param_1 + 0x1c)) {
    ppppppiVar4 = *(int *******)(param_1 + 0x1c);
    pppppiVar6 = *(int ******)(param_1 + 0x20);
    ppppppiVar4[1] = (int *****)&ppppppiStack_30;
    *pppppiVar6 = (int ****)ppppppiStack_30;
    ppppppiStack_30[1] = pppppiVar6;
    *(int ******)(param_1 + 0x1c) = pppppiVar9;
    *(int ******)(param_1 + 0x20) = pppppiVar9;
    ppppppiStack_30 = ppppppiVar4;
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  uVar10 = (*param_2)(param_1,&ppppppiStack_30,param_3);
  ppppppiVar3 = ppppppiStack_2c;
  ppppppiVar2 = ppppppiStack_30;
  ppppppiVar4 = (int ******)((ulonglong)uVar10 >> 0x20);
  disableIRQinterrupts();
  iVar7 = *(int *)(param_1 + 0x28);
  while (iVar8 = iVar7, iVar7 != 0) {
    while (iVar7 = iVar8 + 0xc, iVar7 != *(int *)(iVar8 + 0xc)) {
      iVar7 = *(int *)(iVar8 + 0x14);
      *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
      iVar8 = iVar7;
      if (iVar7 == 0) goto LAB_c04ba448;
    }
    piVar5 = *(int **)(param_1 + 0x20);
    *(int *)(param_1 + 0x20) = iVar7;
    *(int ******)(iVar8 + 0xc) = pppppiVar9;
    *(int **)(iVar8 + 0x10) = piVar5;
    *piVar5 = iVar7;
    iVar7 = *(int *)(iVar8 + 0x14);
    ppppppiVar4 = *(int *******)(iVar8 + 0x38);
    *(undefined4 *)(iVar8 + 0x14) = 0xffffffff;
  }
LAB_c04ba448:
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  if (&ppppppiStack_30 != (int *******)ppppppiStack_30) {
    pppppiVar6 = *(int ******)(param_1 + 0x1c);
    ppppppiStack_30[1] = pppppiVar9;
    *(int *******)(param_1 + 0x1c) = ppppppiStack_30;
    *ppppppiVar3 = pppppiVar6;
    pppppiVar6[1] = (int ****)ppppppiVar3;
    ppppppiVar4 = ppppppiVar2;
  }
  if (pppppiVar9 == *(int ******)(param_1 + 0x1c)) {
    bVar1 = false;
  }
  else {
    if (param_1 + 0xc != *(int *)(param_1 + 0xc)) {
      __wake_up_locked(param_1 + 0xc,3,1);
      ppppppiVar4 = extraout_r1;
    }
    bVar1 = false;
    if ((int *)(param_1 + 0x14) != *(int **)(param_1 + 0x14)) {
      bVar1 = true;
    }
  }
  if (param_4 == 0) {
    mutex_unlock(param_1,ppppppiVar4);
  }
  if (bVar1) {
    ep_call_nested_constprop_0(&DAT_c0844960,0xc04ba1e9,0,param_1 + 0x14,0);
    return (int)uVar10;
  }
  return (int)uVar10;
}
