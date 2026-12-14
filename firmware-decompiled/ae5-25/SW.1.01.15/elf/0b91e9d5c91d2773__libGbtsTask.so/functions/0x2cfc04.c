// 功能：实现 CsrBtGattDiscoverService：处理相关业务逻辑；调用 CsrCmnListSearch、CsrCmnListElementAddLast、CsrCmnListElementGetFirst、memset、CsrBtGattDiscoverCharacReq_struct，操作全局量 DAT_002e0000、DAT_002d0008，按多分支选择处理路径，读写参数对象字段。
// 名称：CsrBtGattDiscoverService
// 地址：0x2cfc04
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDiscoverService(int param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  short sVar2;
  size_t sVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  char *__s;
  undefined4 uVar11;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  int local_24;

  local_24 = __stack_chk_guard;
  switch(*param_2) {
  case 0x8011:
    uVar11 = 1;
    iVar9 = CsrCmnListSearch(param_1,CsrBtGattAppDbFindPrimServiceByHandle,param_2 + 6);
    if (iVar9 == 0) {
      iVar9 = CsrCmnListElementAddLast(param_1,0x38);
      uVar5 = *(undefined4 *)(param_2 + 8);
      uVar6 = *(undefined4 *)(param_2 + 10);
      uVar8 = *(undefined4 *)(param_2 + 0xe);
      uVar11 = 1;
      *(undefined4 *)(iVar9 + 0x12) = *(undefined4 *)(param_2 + 0xc);
      *(undefined4 *)(iVar9 + 10) = uVar5;
      *(undefined4 *)(iVar9 + 0xe) = uVar6;
      *(undefined4 *)(iVar9 + 0x16) = uVar8;
      *(undefined1 *)(iVar9 + 0x1a) = *(undefined1 *)(param_2 + 0x10);
      sVar2 = *(short *)(param_1 + 0x18);
      uVar1 = param_2[7];
      *(undefined2 *)(iVar9 + 0x1c) = param_2[6];
      *(undefined2 *)(iVar9 + 0x1e) = uVar1;
      *(short *)(param_1 + 0x18) = sVar2 + 1;
      *(short *)(iVar9 + 8) = sVar2;
    }
    break;
  case 0x8012:
    if (param_2[4] == 0) {
      iVar9 = CsrCmnListElementGetFirst();
      *(int *)(param_1 + 0x1c) = iVar9;
      memset((void *)((int)&local_38 + 1),0,0x10);
      local_38 = CONCAT13(local_38._3_1_,0x280302);
      uVar5 = CsrBtGattDiscoverCharacReq_struct
                        (param_3,param_4,local_38,uStack_34,local_30,uStack_2c,uStack_28,
                         *(undefined2 *)(iVar9 + 0x1c),*(undefined2 *)(iVar9 + 0x1e));
      uVar11 = 0x2001;
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
    }
    else {
      uVar11 = 3;
    }
    break;
  case 0x8013:
    iVar9 = CsrCmnListElementAddLast(*(int *)(param_1 + 0x1c) + 0x20,0x3c);
    uVar1 = param_2[6];
    *(undefined2 *)(iVar9 + 0x1c) = param_2[0x10];
    uVar11 = 1;
    *(undefined2 *)(iVar9 + 8) = uVar1;
    *(undefined1 *)(iVar9 + 10) = *(undefined1 *)(param_2 + 7);
    uVar8 = *(undefined4 *)((int)param_2 + 0x13);
    uVar6 = *(undefined4 *)((int)param_2 + 0x17);
    uVar5 = *(undefined4 *)((int)param_2 + 0x1b);
    *(undefined4 *)(iVar9 + 0xb) = *(undefined4 *)((int)param_2 + 0xf);
    *(undefined4 *)(iVar9 + 0xf) = uVar8;
    *(undefined4 *)(iVar9 + 0x13) = uVar6;
    *(undefined4 *)(iVar9 + 0x17) = uVar5;
    *(undefined1 *)(iVar9 + 0x1b) = *(undefined1 *)((int)param_2 + 0x1f);
    break;
  case 0x8014:
    if (*(undefined4 **)(param_2 + 4) == &DAT_002e0000 ||
        *(undefined4 **)(param_2 + 4) == (undefined4 *)((int)&DAT_002d0008 + 2)) {
      iVar9 = **(int **)(param_1 + 0x1c);
      *(int *)(param_1 + 0x1c) = iVar9;
      if (iVar9 == 0) {
        uVar5 = CsrCmnListElementGetFirst();
        *(undefined4 *)(param_1 + 0x20) = 0;
        uVar11 = 1;
        *(undefined4 *)(param_1 + 0x1c) = uVar5;
        uVar5 = CsrCmnListElementGetFirst(param_1);
        *(undefined4 *)(param_1 + 0x20) = 0;
        *(undefined4 *)(param_1 + 0x1c) = uVar5;
        FUN_002cfa8c(param_3,param_4,param_1);
      }
      else {
        memset((void *)((int)&local_38 + 1),0,0x10);
        local_38 = CONCAT13(local_38._3_1_,0x280302);
        uVar5 = CsrBtGattDiscoverCharacReq_struct
                          (param_3,param_4,local_38,uStack_34,local_30,uStack_2c,uStack_28,
                           *(undefined2 *)(iVar9 + 0x1c),*(undefined2 *)(iVar9 + 0x1e));
        uVar11 = 1;
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
      }
    }
    else {
      uVar11 = 5;
    }
    break;
  case 0x8015:
    uVar11 = 1;
    iVar9 = CsrCmnListElementAddLast(*(int *)(param_1 + 0x20) + 0x24);
    uVar1 = param_2[0xf];
    *(int *)(param_1 + 0x24) = iVar9;
    *(undefined2 *)(iVar9 + 0x1a) = uVar1;
    uVar5 = *(undefined4 *)(param_2 + 8);
    uVar6 = *(undefined4 *)(param_2 + 10);
    uVar8 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(param_2 + 6);
    *(undefined4 *)(iVar9 + 0xc) = uVar5;
    *(undefined4 *)(iVar9 + 0x10) = uVar6;
    *(undefined4 *)(iVar9 + 0x14) = uVar8;
    *(char *)(iVar9 + 0x18) = (char)*(undefined4 *)(param_2 + 0xe);
    break;
  case 0x8016:
    if (param_2[4] == 0 || param_2[4] == 0xe) {
      uVar11 = 1;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x24);
      FUN_002cfb1c(param_3,param_4,param_1);
    }
    else {
      uVar11 = 9;
    }
    break;
  default:
    uVar11 = 0;
    break;
  case 0x8019:
    if (param_2[4] == 0) {
      iVar9 = *(int *)(param_1 + 0x20);
      uVar1 = param_2[8];
      *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(param_2 + 10);
      *(undefined2 *)(iVar9 + 0x1e) = uVar1;
      iVar9 = CsrBtGattAppDbFindNextCharacWithProperty(param_1 + 0x1c,(int *)(param_1 + 0x20),2);
      if (iVar9 == 0) {
        iVar9 = CsrCmnListElementGetFirst(param_1);
        *(int *)(param_1 + 0x1c) = iVar9;
        piVar4 = (int *)CsrCmnListElementGetFirst(iVar9 + 0x20);
        iVar9 = piVar4[2];
        iVar10 = *piVar4;
        *(int **)(param_1 + 0x20) = piVar4;
        if (iVar10 == 0) {
          sVar2 = *(short *)(**(int **)(param_1 + 0x1c) + 0x1c);
        }
        else {
          sVar2 = *(short *)(iVar10 + 8);
        }
        uVar5 = CsrBtGattDiscoverCharacDescriptorsReq_struct
                          (param_3,param_4,(short)iVar9 + 1,sVar2 + -1);
      }
      else {
        uVar5 = CsrBtGattReadReq_struct
                          (param_3,param_4,*(undefined2 *)(*(int *)(param_1 + 0x20) + 0x1c),0,0);
      }
      uVar11 = 0x1001;
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar5);
    }
    else {
      uVar11 = 0x11;
    }
    break;
  case 0x801d:
    if (param_2[4] == 0) {
      iVar10 = *(int *)(param_1 + 0x24);
      uVar11 = CsrPmemAlloc(2);
      iVar9 = *(int *)(param_1 + 0x24);
      *(undefined4 *)(iVar10 + 0x20) = uVar11;
      **(undefined2 **)(iVar9 + 0x20) = param_2[8];
    }
    uVar11 = 1;
    *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(param_1 + 0x24);
    FUN_002cfb1c(param_3,param_4,param_1);
    break;
  case 0x801e:
    if (param_2[4] == 0) {
      __s = *(char **)(param_2 + 8);
      puVar7 = *(undefined4 **)(param_1 + 0x24);
      sVar3 = strlen(__s);
      *(short *)((int)puVar7 + 0x1e) = (short)sVar3 + 1;
      puVar7[8] = __s;
    }
    else {
LAB_002cfdec:
      puVar7 = *(undefined4 **)(param_1 + 0x24);
    }
    goto LAB_002cfdda;
  case 0x8023:
    if (param_2[4] != 0) goto LAB_002cfdec;
    puVar7 = *(undefined4 **)(param_1 + 0x24);
    uVar1 = param_2[8];
    puVar7[8] = *(undefined4 *)(param_2 + 10);
    *(undefined2 *)((int)puVar7 + 0x1e) = uVar1;
LAB_002cfdda:
    uVar11 = 1;
    *(undefined4 *)(param_1 + 0x24) = *puVar7;
    FUN_002cfb1c(param_3,param_4,param_1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar11);
  }
  return;
}
