// 功能：实现 CsrBtGattConnFsmBredrAcceptReq：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_002d57cc、CsrBtCml2caConnectAcceptReq_struct，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattConnFsmBredrAcceptReq
// 地址：0x2d8398
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmBredrAcceptReq(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;

  iVar1 = __stack_chk_guard;
  iVar7 = *param_1;
  iVar5 = *(int *)(iVar7 + 0xc);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtGattConnFsmBredrAcceptReq");
  }
  if ((*(uint *)(iVar5 + 8) & 0xffffff7f) == 0) {
    piVar4 = *(int **)(iVar7 + 0x40);
    iVar2 = *(int *)(iVar5 + 4);
    *(uint *)(param_2 + 0x1c) = *(uint *)(iVar5 + 8);
    *(int *)(param_2 + 0x24) = iVar2;
    for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      if (*(short *)(piVar4 + 2) == 0x14 && piVar4 != (int *)param_2) {
        if (iVar2 == piVar4[9]) {
          iVar8 = *(int *)(param_2 + 0x20);
          uVar6 = 9;
          uVar3 = 1;
          goto LAB_002d8400;
        }
        *(int *)(param_2 + 0x20) = piVar4[8];
      }
    }
    iVar8 = *(int *)(param_2 + 0x20);
    if (iVar8 == 0) {
      iVar2 = FUN_002d57cc(iVar7,param_2 + 0x20);
      if (iVar2 == 0) {
        iVar8 = *(int *)(param_2 + 0x20);
        uVar6 = 9;
        iVar2 = *(int *)(iVar5 + 4);
        uVar3 = 4;
      }
      else {
        uVar6 = 0x3fff;
        CsrBtCml2caConnectAcceptReq_struct(CSR_BT_GATT_IFACEQUEUE,0,0,0x306,0,0,0,1,0xffff);
        CsrBtCmPutMessageDownstream();
        iVar8 = *(int *)(param_2 + 0x20);
        uVar3 = 0;
        iVar2 = *(int *)(iVar5 + 4);
      }
    }
    else {
      uVar6 = 0x3fff;
      uVar3 = 0;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
      iVar8 = *(int *)(param_2 + 0x20);
      uVar6 = 9;
      iVar2 = *(int *)(iVar5 + 4);
      uVar3 = 1;
    }
    else {
      uVar6 = 9;
      __android_log_print(4,&DAT_002fd634,"%s %d","CsrBtGattConnFsmBredrAcceptReq",0x877);
      iVar8 = *(int *)(param_2 + 0x20);
      uVar3 = 1;
      iVar2 = *(int *)(iVar5 + 4);
    }
  }
LAB_002d8400:
  CsrBtGattStdBtConnIdCfmSend(0x8027,iVar2,uVar3,0x2e,iVar8);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
