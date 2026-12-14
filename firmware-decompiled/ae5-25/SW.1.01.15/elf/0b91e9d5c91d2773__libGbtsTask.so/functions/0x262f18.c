// 功能：实现 dm_acl_hci_disconnect_success：清理、释放相关资源或注销对象；调用 block、dm_acl_find_by_handle、CsrPmemAlloc、memset、tbdaddr_copy，操作全局量 LAB_00262fe6、LAB_00262f84，根据条件分支处理，包含循环遍历。
// 名称：dm_acl_hci_disconnect_success
// 地址：0x262f18
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0025c7b6) */
/* WARNING: Removing unreachable block (ram,0x0025c7c0) */
/* WARNING: Removing unreachable block (ram,0x0025c7d0) */
/* WARNING: Removing unreachable block (ram,0x0025c7d2) */
/* WARNING: Removing unreachable block (ram,0x0025c7d6) */
/* WARNING: Removing unreachable block (ram,0x0025c7d8) */
/* WARNING: Removing unreachable block (ram,0x0025c7ec) */
/* WARNING: Removing unreachable block (ram,0x0025c7da) */

void dm_acl_hci_disconnect_success(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  void *__s;
  undefined2 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  char cVar11;

  iVar4 = __stack_chk_guard;
  iVar5 = dm_acl_find_by_handle();
  if (iVar5 == 0) {
    if (iVar4 == __stack_chk_guard) {
      return;
    }
    goto LAB_00262fe6;
  }
  __s = (void *)CsrPmemAlloc(0x14);
  puVar6 = memset(__s,0,0x14);
  *puVar6 = 0x348;
  *(char *)(puVar6 + 8) = (char)param_2;
  tbdaddr_copy(puVar6 + 2,iVar5 + 8);
  uVar1 = *(ushort *)(iVar5 + 0x1a);
  uVar8 = (uint)uVar1;
  if ((int)(uVar8 << 0x10) < 0) {
    puVar6[9] = puVar6[9] | 1;
    uVar8 = (uint)*(ushort *)(iVar5 + 0x1a);
  }
  if ((uVar8 & 0x18) == 0) {
    sVar2 = *(short *)(iVar5 + 0x1e);
    *(undefined2 *)(iVar5 + 0x1e) = 0;
    LYMCB._10_2_ = LYMCB._10_2_ - sVar2;
    if ((int)(uVar8 << 0x19) < 0) goto LAB_00262f84;
  }
  else {
    sVar2 = *(short *)(iVar5 + 0x1e);
    *(undefined2 *)(iVar5 + 0x1e) = 0;
    LYMCB._18_2_ = LYMCB._18_2_ - sVar2;
LAB_00262f84:
    uVar3 = puVar6[9];
    *(ushort *)(iVar5 + 0x1a) = uVar1 | 0x40;
    puVar6[9] = uVar3 | 8;
  }
  *(undefined2 *)(iVar5 + 4) = 0xffff;
  FUN_00262668(iVar5,8,param_2);
  DM_SendMessageAMphandle(puVar6);
  iVar5 = __stack_chk_guard;
  if (iVar4 == __stack_chk_guard) {
    cVar11 = '\0';
    do {
      puVar7 = &p_acl_list;
      puVar9 = p_acl_list;
      if (p_acl_list != (undefined4 *)0x0) {
        puVar10 = p_acl_list;
        do {
          if ((LYMCB._10_2_ == LYMCB._8_2_) && (puVar9 = puVar10, LYMCB._18_2_ == LYMCB._16_2_))
          break;
          if (*(short *)(puVar10 + 1) != -1) {
            CH_DataSendQueued(puVar10 + 0x16,puVar10 + 0x23,cVar11,1);
          }
          puVar9 = (undefined4 *)*puVar10;
          puVar7 = puVar10;
          puVar10 = puVar9;
        } while (puVar9 != (undefined4 *)0x0);
      }
      cVar11 = cVar11 + '\x01';
      if (cVar11 == '\x03') {
        if ((puVar9 != (undefined4 *)0x0) && (puVar10 = puVar9, p_acl_list != puVar9)) {
          while ((undefined4 *)*puVar10 != (undefined4 *)0x0) {
            puVar10 = (undefined4 *)*puVar10;
          }
          *puVar10 = p_acl_list;
          p_acl_list = puVar9;
          *puVar7 = 0;
        }
        if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
    } while( true );
  }
LAB_00262fe6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
