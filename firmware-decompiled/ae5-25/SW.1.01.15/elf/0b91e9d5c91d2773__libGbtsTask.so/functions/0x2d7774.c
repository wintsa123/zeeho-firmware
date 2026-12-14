// 功能：实现 CsrBtGattConnFsmPrivateCentralAdvModified：处理相关业务逻辑；调用 block、CsrPmemAlloc、memset、CsrCmnListIterate、CsrBtGattSaveActiveWhiteList，操作全局量 LAB_002d6060，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmPrivateCentralAdvModified
// 地址：0x2d7774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002d60da) */
/* WARNING: Removing unreachable block (ram,0x002d60fe) */
/* WARNING: Removing unreachable block (ram,0x002d60f8) */
/* WARNING: Removing unreachable block (ram,0x002d60b8) */
/* WARNING: Removing unreachable block (ram,0x002d60c2) */
/* WARNING: Removing unreachable block (ram,0x002d7798) */

void CsrBtGattConnFsmPrivateCentralAdvModified(int *param_1,int param_2)

{
  ushort uVar1;
  void *__s;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_38;
  short sStack_34;
  undefined4 *puStack_30;
  int iStack_2c;

  iVar4 = *param_1;
  iVar6 = *(int *)(iVar4 + 4);
  sStack_34 = 0;
  iStack_2c = __stack_chk_guard;
  iStack_38 = iVar4;
  __s = (void *)CsrPmemAlloc((uint)*(ushort *)(iVar4 + 0xb0) * 0xc);
  puStack_30 = memset(__s,0,(uint)*(ushort *)(iVar4 + 0xb0) * 0xc);
  *(ushort *)(iVar6 + 0x54) = *(ushort *)(iVar6 + 0x54) & 0xfefe | 1;
  CsrCmnListIterate(iVar4 + 0x40,0x2d6775,&iStack_38);
  if (sStack_34 == 0) {
    uVar5 = 0x11;
    *(undefined2 *)((int)param_1 + 6) = 0x2e;
    *(undefined2 *)(param_1 + 1) = 0x13;
  }
  else {
    if (sStack_34 == 1) {
      if (-1 < (int)((uint)*(ushort *)(*(int *)(iVar4 + 4) + 0x54) << 0x1e)) {
        *(undefined2 *)(param_2 + 0x18) = 8;
        uVar5 = 0xd;
        uVar2 = puStack_30[1];
        uVar3 = puStack_30[2];
        *(undefined4 *)(param_2 + 0xc) = *puStack_30;
        *(undefined4 *)(param_2 + 0x10) = uVar2;
        *(undefined4 *)(param_2 + 0x14) = uVar3;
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
        *(undefined2 *)((int)param_1 + 6) = 0x2e;
        uVar5 = 9;
        *(undefined2 *)(param_1 + 1) = 0x16;
      }
      else {
        CsrBtGattSaveActiveWhiteList(iVar4,sStack_34,puStack_30);
        uVar5 = 0x3fff;
        CsrBtCmLeWhitelistSetReq_struct(CSR_BT_GATT_IFACEQUEUE,sStack_34,puStack_30);
        CsrBtCmPutMessageDownstream();
        puStack_30 = (undefined4 *)0x0;
      }
      goto LAB_002d6060;
    }
    uVar5 = 0x13;
  }
LAB_002d6060:
  CsrPmemFree(puStack_30);
  if (iStack_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
