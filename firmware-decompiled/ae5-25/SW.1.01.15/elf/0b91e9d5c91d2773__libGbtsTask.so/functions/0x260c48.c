// 功能：实现 dm_ulp_send_adv_param_update_ind：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、DM_SendMessageAMphandle，根据条件分支处理，读写参数对象字段。
// 名称：dm_ulp_send_adv_param_update_ind
// 地址：0x260c48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_ulp_send_adv_param_update_ind(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  bool bVar7;

  iVar3 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
  *puVar4 = 0x357;
  uVar2 = dm_ble_advertising._4_4_;
  bVar7 = iVar3 != __stack_chk_guard;
  puVar5 = (undefined4 *)(dm_ble_advertising._4_4_ + 8);
  uVar1 = *(undefined2 *)dm_ble_advertising._4_4_;
  puVar4[3] = *(undefined2 *)(dm_ble_advertising._4_4_ + 2);
  puVar4[2] = uVar1;
  *(undefined1 *)(puVar4 + 4) = *(undefined1 *)(uVar2 + 4);
  *(undefined1 *)((int)puVar4 + 9) = *(undefined1 *)(uVar2 + 5);
  *(undefined1 *)(puVar4 + 5) = *(undefined1 *)(uVar2 + 6);
  uVar6 = *(undefined4 *)(uVar2 + 0xc);
  *(undefined4 *)(puVar4 + 6) = *puVar5;
  *(undefined4 *)(puVar4 + 8) = uVar6;
  *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(uVar2 + 0x10);
  *(undefined1 *)((int)puVar4 + 0x15) = *(undefined1 *)(uVar2 + 0x11);
  if (bVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  DM_SendMessageAMphandle(puVar4);
  return;
}
