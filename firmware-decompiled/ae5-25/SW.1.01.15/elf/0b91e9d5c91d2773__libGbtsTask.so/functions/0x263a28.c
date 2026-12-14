// 功能：实现 dm_acl_ulp_opened：处理相关业务逻辑；调用 tbdaddr_copy_from_bd_addr、dm_acl_find_by_tbdaddr_acl_type、dm_acl_find_white_list_or_undirected、CsrPmemAlloc、memset，操作全局量 LAB_00263a7c、LAB_00263a64，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_ulp_opened
// 地址：0x263a28
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_ulp_opened(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  void *__s;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  undefined2 *puVar9;
  undefined1 auStack_30 [12];
  int local_24;

  local_24 = __stack_chk_guard;
  tbdaddr_copy_from_bd_addr(auStack_30,*(undefined1 *)(param_1 + 7),(undefined4 *)(param_1 + 8));
  if (*(char *)(param_1 + 6) == '\x01') {
    dm_ble_advertising[8] = 0;
  }
  iVar4 = dm_acl_find_by_tbdaddr_acl_type(auStack_30,1);
  if ((iVar4 == 0) && (iVar4 = dm_acl_find_white_list_or_undirected(), iVar4 == 0)) {
    if (*(char *)(param_1 + 3) != '\0') {
      __s = (void *)CsrPmemAlloc(0x24);
      puVar9 = memset(__s,0,0x24);
      *puVar9 = 0x347;
      *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(param_1 + 7);
      uVar6 = *(undefined4 *)(param_1 + 0xc);
      *(undefined4 *)(puVar9 + 4) = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(puVar9 + 6) = uVar6;
      uVar3 = *(undefined1 *)(param_1 + 3);
      puVar9[8] = puVar9[8] | 9;
      *(undefined1 *)(puVar9 + 0xc) = uVar3;
      DM_SendMessageAMphandle(puVar9);
      goto LAB_00263a7c;
    }
    uVar8 = 0x8019;
    if (*(byte *)(dm_ble_advertising._4_4_ + 4) != 0) {
      uVar8 = (*(byte *)(dm_ble_advertising._4_4_ + 4) - 1 & 0x3fff) << 2 | 0x8011;
    }
    iVar4 = dm_acl_new(auStack_30,uVar8);
    if (iVar4 != 0) goto LAB_00263a64;
  }
  else {
LAB_00263a64:
    if (*(short *)(iVar4 + 4) == -1) {
      tbdaddr_copy(iVar4 + 8,auStack_30);
      uVar8 = *(ushort *)(iVar4 + 0x1a) & 0xfffffffe;
      *(short *)(iVar4 + 0x1a) = (short)uVar8;
      if (*(char *)(param_1 + 6) != '\0') {
        uVar8 = uVar8 | 0x8001;
        *(short *)(iVar4 + 0x1a) = (short)uVar8;
      }
      if ((int)(uVar8 << 0x1e) < 0) {
        timer_cancel(iVar4 + 0x30);
      }
      puVar9 = *(undefined2 **)(iVar4 + 0x34);
      *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(param_1 + 4);
      if (puVar9 == (undefined2 *)0x0) {
        puVar9 = (undefined2 *)CsrPmemAlloc(8);
        *(undefined2 **)(iVar4 + 0x34) = puVar9;
      }
      uVar1 = *(undefined2 *)(param_1 + 0x10);
      uVar2 = *(undefined2 *)(param_1 + 0x12);
      puVar9[2] = *(undefined2 *)(param_1 + 0x14);
      *puVar9 = uVar1;
      puVar9[1] = uVar2;
      *(undefined1 *)(puVar9 + 3) = *(undefined1 *)(param_1 + 0x16);
      if ((int)((uint)*(ushort *)(iVar4 + 0x1a) << 0x1f) < 0) {
        uVar3 = *(undefined1 *)(dm_ble_advertising._4_4_ + 5);
        *(undefined1 *)(iVar4 + 0x3c) = uVar3;
      }
      else {
        uVar3 = *(undefined1 *)(iVar4 + 0x3c);
      }
      dm_own_addrt_get(iVar4 + 0x3c,uVar3);
      cVar7 = *(char *)(param_1 + 3);
      uVar6 = 3;
      if (cVar7 != '\0') {
        if (*(short *)(iVar4 + 0x1c) != 0) {
          iVar5 = dm_acl_is_disconnecting(iVar4,3);
          cVar7 = *(char *)(param_1 + 3);
          if ((iVar5 != 0) && (cVar7 == '\x02')) {
            uVar6 = 10;
            *(undefined2 *)(iVar4 + 4) = 0xffff;
            cVar7 = *(char *)(param_1 + 3);
            goto LAB_00263b02;
          }
        }
        uVar6 = 5;
      }
LAB_00263b02:
      FUN_00262668(iVar4,uVar6,cVar7);
      goto LAB_00263a7c;
    }
  }
  if ((*(short *)(param_1 + 4) != -1) && (*(char *)(param_1 + 3) == '\0')) {
    Send_HCI_Disconnect(*(short *)(param_1 + 4),0x14,2);
  }
LAB_00263a7c:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
