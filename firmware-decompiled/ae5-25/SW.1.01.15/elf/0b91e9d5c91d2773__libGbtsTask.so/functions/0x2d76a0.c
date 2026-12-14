// 功能：实现 CsrBtGattConnFsmPrivateCentralReq：处理相关业务逻辑；调用 block、CsrPmemAlloc、memset、CsrCmnListIterate、FUN_002d5234，操作全局量 LAB_002d6060，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralReq
// 地址：0x2d76a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002d60a6) */
/* WARNING: Removing unreachable block (ram,0x002d76c4) */

void CsrBtGattConnFsmPrivateCentralReq(int *param_1,int param_2)

{
  ushort uVar1;
  void *__s;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_38;
  short local_34;
  undefined4 *local_30;
  int local_2c;

  iVar4 = *param_1;
  iVar6 = *(int *)(iVar4 + 4);
  local_34 = 0;
  local_2c = __stack_chk_guard;
  local_38 = iVar4;
  __s = (void *)CsrPmemAlloc((uint)*(ushort *)(iVar4 + 0xb0) * 0xc);
  local_30 = memset(__s,0,(uint)*(ushort *)(iVar4 + 0xb0) * 0xc);
  *(ushort *)(iVar6 + 0x54) = *(ushort *)(iVar6 + 0x54) & 0xfefe | 1;
  CsrCmnListIterate(iVar4 + 0x40,0x2d6775,&local_38);
  if (local_34 == 0) {
    uVar5 = 0x11;
    *(undefined2 *)((int)param_1 + 6) = 0x2e;
    *(undefined2 *)(param_1 + 1) = 0x13;
  }
  else {
    if (local_34 == 1) {
      if (-1 < (int)((uint)*(ushort *)(*(int *)(iVar4 + 4) + 0x54) << 0x1e)) {
        iVar6 = FUN_002d5234(iVar4);
        if (iVar6 == 0) {
          *(undefined2 *)(param_2 + 0x18) = 8;
          uVar5 = 0xd;
          uVar2 = local_30[1];
          uVar3 = local_30[2];
          *(undefined4 *)(param_2 + 0xc) = *local_30;
          *(undefined4 *)(param_2 + 0x10) = uVar2;
          *(undefined4 *)(param_2 + 0x14) = uVar3;
        }
        else {
          uVar5 = 0x3fff;
          CsrBtGattModifyAdvertiseProcedure(iVar4,0,0,3,0);
        }
        goto LAB_002d6060;
      }
    }
    else if ((*(ushort *)(*(int *)(iVar4 + 4) + 0x54) & 2) == 0) {
      *(undefined1 *)(param_2 + 0xc) = 0;
      *(undefined1 *)(param_2 + 0xd) = 0;
      *(undefined1 *)(param_2 + 0xe) = 0;
      *(undefined1 *)(param_2 + 0xf) = 0;
      *(undefined1 *)(param_2 + 0x10) = 0;
      *(undefined1 *)(param_2 + 0x11) = 0;
      *(undefined1 *)(param_2 + 0x12) = 0;
      *(undefined1 *)(param_2 + 0x13) = 0;
      *(undefined1 *)(param_2 + 0x14) = 0;
      *(undefined1 *)(param_2 + 0x15) = 0;
      *(undefined1 *)(param_2 + 0x16) = 0;
      *(undefined1 *)(param_2 + 0x17) = 0;
      uVar1 = *(ushort *)(iVar6 + 0x54);
      *(undefined2 *)(param_2 + 0x18) = 0xc;
      if ((uVar1 & 0x404) == 0x404) {
        iVar6 = CsrBtGattCompareWhiteListWithAddrList
                          (*(undefined4 *)(iVar6 + 0x2c),*(undefined4 *)(iVar6 + 0x30),
                           *(undefined4 *)(iVar6 + 0x34),*(undefined4 *)(iVar6 + 0x38),
                           *(undefined4 *)(iVar6 + 0x3c),*(undefined4 *)(iVar6 + 0x40),local_34,
                           local_30);
        if (iVar6 == 0) {
          uVar5 = 0x3fff;
          CsrBtGattModifyAdvertiseProcedure(iVar4,0,1,3,0);
        }
        else {
          uVar5 = 0xd;
        }
      }
      else {
        CsrBtGattSaveActiveWhiteList(iVar4,local_34,local_30);
        uVar5 = 0x3fff;
        CsrBtCmLeWhitelistSetReq_struct(CSR_BT_GATT_IFACEQUEUE,local_34,local_30);
        CsrBtCmPutMessageDownstream();
        local_30 = (undefined4 *)0x0;
      }
      goto LAB_002d6060;
    }
    uVar5 = 0x13;
  }
LAB_002d6060:
  CsrPmemFree(local_30);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
