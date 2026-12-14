// 功能：实现 CsrBtHfSendCmScoConnectReq：初始化、分配或创建对象并建立所需关联；调用 CsrBtCmCommonScoConnectPrepare、CsrBtCmCommonScoConnectBuild、ap_get_module、CsrBtCmScoConnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_0017c988、LAB_0017c9ba，按多分支选择处理路径，包含循环遍历。
// 名称：CsrBtHfSendCmScoConnectReq
// 地址：0x17c93c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendCmScoConnectReq(int param_1,int param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ushort uVar12;
  undefined1 auStack_34 [2];
  undefined2 local_32;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_3 == (undefined2 *)0x0) {
    uVar1 = *(undefined1 *)(param_1 + 0x98);
    uVar2 = *(undefined1 *)(param_1 + 0x99);
    if (param_2 != 1) {
      if (*(int *)(param_1 + 0x78) << 0x16 < 0) {
        iVar9 = 0;
        if (-1 < *(int *)(param_1 + 0x68) << 0x14) goto LAB_0017c988;
        CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32,6);
      }
      else {
        CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32,5);
      }
      goto LAB_0017c9ba;
    }
    CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32,1);
LAB_0017ca92:
    iVar9 = 5;
  }
  else {
    uVar1 = *(undefined1 *)(param_3 + 9);
    uVar2 = *(undefined1 *)((int)param_3 + 0x13);
    if (param_2 == 1) {
      CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32,2);
    }
    else if (*(int *)(param_1 + 0x78) << 0x16 < 0) {
      iVar9 = 1;
      if (*(int *)(param_1 + 0x68) << 0x14 < 0) {
        CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32,7);
      }
      else {
LAB_0017c988:
        CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32,iVar9 + 5);
        if (iVar9 == 0) goto LAB_0017c9ba;
      }
    }
    else {
      CsrBtCmCommonScoConnectPrepare(&local_30,auStack_34,&local_32,6);
    }
    CsrBtCmCommonScoConnectBuild
              (local_30,auStack_34,*param_3,*(undefined4 *)(param_3 + 2),
               *(undefined4 *)(param_3 + 4),param_3[6],param_3[7],*(undefined1 *)(param_3 + 8));
LAB_0017c9ba:
    uVar5 = local_30;
    if (param_2 == 6) {
      uVar6 = ap_get_module();
      switch(uVar6) {
      case 0x8007:
      case 0x8008:
      case 0x800d:
      case 0x800e:
      case 0x800f:
        uVar6 = 0x8060;
        break;
      default:
        uVar6 = 0x60;
      }
      CsrBtCmCommonScoConnectBuild(uVar5,auStack_34,0x2b8,8000,8000,0xc,uVar6,2);
    }
    else if (param_2 == 1) goto LAB_0017ca92;
    if (*(int *)(param_1 + 0x78) << 0x16 < 0) {
      if ((*(uint *)(param_1 + 0x68) & 0x800) == 0) {
        iVar9 = 2;
      }
      else {
        iVar9 = 1;
      }
    }
    else {
      iVar9 = 2;
    }
  }
  puVar7 = (undefined2 *)(&UNK_00313d68 + iVar9 * 0x14);
  do {
    uVar5 = local_30;
    uVar4 = *puVar7;
    uVar11 = *(undefined4 *)(puVar7 + 2);
    uVar10 = *(undefined4 *)(puVar7 + 4);
    uVar3 = puVar7[6];
    uVar6 = ap_get_module();
    switch(uVar6) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
      uVar12 = 0x8000;
      break;
    default:
      uVar12 = 0;
    }
    puVar8 = puVar7 + 10;
    CsrBtCmCommonScoConnectBuild
              (uVar5,auStack_34,uVar4,uVar11,uVar10,uVar3,uVar12 | puVar7[7],
               *(undefined1 *)(puVar7 + 8));
    puVar7 = puVar8;
  } while (puVar8 != (undefined2 *)&DAT_00313de0);
  CsrBtCmScoConnectReq_struct
            (CSR_BT_HF_IFACEQUEUE,uVar1,uVar2,local_30,local_32,*(undefined4 *)(param_1 + 8));
  CsrBtCmPutMessageDownstream();
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
