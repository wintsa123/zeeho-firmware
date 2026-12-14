// 功能：实现 CsrBtGattAttReadByGroupTypeCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattValidateBtConnIdByMtu，使用字符串 "CsrBtGattAttReadByGroupTypeCfmHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtGattAttReadByGroupTypeCfmHandler
// 地址：0x2d31f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttReadByGroupTypeCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_2e [2];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int local_1c;

  iVar4 = *(int *)(param_1 + 0xc);
  local_1c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,iVar4 + 4);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31f3a8,"CsrBtGattAttReadByGroupTypeCfmHandler",
                        *(undefined2 *)(iVar4 + 8),*(undefined2 *)(iVar4 + 10));
  }
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) &&
      (iVar2 = CsrBtGattValidateBtConnIdByMtu
                         (param_1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),auStack_2e
                         ), iVar2 != 0)) &&
     ((*(char *)(iVar1 + 0x14) != '\x04' || (1 < (ushort)(*(short *)(iVar4 + 6) + 0x87U))))) {
    iVar2 = FUN_002d143c(iVar1,*(short *)(iVar4 + 6),*(undefined2 *)(iVar4 + 8),
                         *(undefined2 *)(iVar4 + 10),*(undefined2 *)(iVar4 + 0xc),
                         *(undefined4 *)(iVar4 + 0x10));
    if (iVar2 == 0) {
      CsrBtGattQueueRestoreHandler(param_1,iVar1);
    }
    else {
      uVar3 = (uint)*(ushort *)(iVar4 + 6);
      if (uVar3 == 0) {
        local_2c = 0x2800;
        local_28 = uVar3;
        local_24 = uVar3;
        local_20 = uVar3;
        attlib_read_by_group_type_req
                  (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar4 + 4),*(short *)(iVar4 + 10) + 1,
                   0xffff,1,&local_2c,0);
      }
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
