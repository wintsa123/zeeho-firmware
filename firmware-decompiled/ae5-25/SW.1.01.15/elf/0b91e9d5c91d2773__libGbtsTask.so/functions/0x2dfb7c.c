// 功能：处理 GATT 数据库访问响应，核对连接与 MTU，按条件整理待处理项并发送写入通知。
// 名称：CsrBtGattDbAccessResHandler
// 地址：0x2dfb7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtGattDbAccessResHandler(void *param_1)

{
  ushort uVar1;
  size_t __n;
  int iVar2;
  int iVar3;
  void *__s;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  ushort local_54 [2];
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  void *local_3c;
  ushort local_38;
  ushort local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  int local_2c;

  iVar6 = _DAT_002dfd44 + 0x2dfb8c;
  iVar5 = *(int *)((int)param_1 + 0xc);
  piVar8 = *(int **)(iVar6 + _DAT_002dfd48);
  local_2c = *piVar8;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,_DAT_002dfd78 + 0x2dfd32,_DAT_002dfd74 + 0x2dfd2c,_DAT_002dfd70 + 0x2e0096
                       );
  }
  CsrCmnListSearch((int)param_1 + 0x40,*(undefined4 *)(iVar6 + _DAT_002dfd4c),iVar5 + 8);
  iVar2 = CsrBtGattValidateBtConnIdByMtu
                    (param_1,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8),local_54);
  if (iVar2 != 0) {
    uVar1 = *(ushort *)(iVar5 + 0xe);
    uVar7 = (uint)uVar1;
    if (uVar7 == 0) {
      iVar9 = (int)param_1 + 0x88;
      iVar3 = CsrCmnListSearch(iVar9,*(undefined4 *)(iVar6 + _DAT_002dfd58),local_54);
      iVar2 = _DAT_002dfd5c;
      if (iVar3 == 0) goto LAB_002dfbca;
      *(undefined1 *)(iVar3 + 0x10) = 6;
      iVar2 = CsrCmnListSearch(iVar9,*(undefined4 *)(iVar6 + iVar2),local_54);
      if (iVar2 == 0) {
        uVar4 = 1;
      }
      else {
        local_54[1] = 0x17;
        local_50 = uVar7;
        local_4c = uVar7;
        local_48 = uVar7;
        local_44 = uVar7;
        local_40 = uVar7;
        iVar3 = CsrBtGattAccessIndGetParams
                          (param_1,local_54[0],*(undefined2 *)(iVar2 + 10),&local_4c,&local_50,
                           local_54 + 1,&local_48);
        if (iVar3 != 0) {
          __n = *(int *)((int)param_1 + 0x90) * 0xc;
          __s = (void *)CsrPmemAlloc(__n);
          local_3c = memset(__s,0,__n);
          local_34 = *(undefined2 *)(iVar2 + 8);
          local_32 = *(undefined2 *)(iVar2 + 10);
          local_30 = 4;
          local_38 = uVar1;
          local_36 = uVar1;
          CsrCmnListIterateAllowRemove(iVar9,*(undefined4 *)(iVar6 + _DAT_002dfd60),&local_3c);
          CsrBtGattAccessWriteIndSend
                    (*(undefined4 *)(iVar3 + 8),local_4c,4,local_50,local_48,local_44,local_40,
                     local_38,local_3c,local_32);
          goto LAB_002dfc0e;
        }
        uVar4 = 0;
        uVar7 = 10;
      }
    }
    else {
LAB_002dfbca:
      uVar4 = 0;
    }
    local_36 = CONCAT11(local_36._1_1_,uVar4);
    local_38 = local_54[0];
    local_3c = param_1;
    CsrCmnListIterateAllowRemove
              ((int)param_1 + 0x88,*(undefined4 *)(iVar6 + _DAT_002dfd50),&local_3c);
    attlib_access_rsp(**(undefined2 **)(iVar6 + _DAT_002dfd54),local_54[0],
                      *(undefined2 *)(iVar5 + 0xc),uVar7,*(undefined2 *)(iVar5 + 0x10),
                      *(undefined4 *)(iVar5 + 0x14),0);
    *(undefined4 *)(iVar5 + 0x14) = 0;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,_DAT_002dfd6c + 0x2dfd10,_DAT_002dfd68 + 0x2dfd0a,
                        (int)&DAT_002e0074 + _DAT_002dfd64);
  }
LAB_002dfc0e:
  if (local_2c != *piVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
