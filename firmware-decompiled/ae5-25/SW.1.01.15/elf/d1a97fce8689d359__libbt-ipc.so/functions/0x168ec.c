// 功能：实现 has_uuid_in_pairlist_by_addr：检查条件或比较数据并返回判断结果；调用 pthread_mutex_lock、addr_equal、IsHaveSubMem、pthread_mutex_unlock、__stack_chk_fail，操作全局量 DAT_0003e470、LAB_0001696a，根据条件分支处理，包含循环遍历。
// 名称：has_uuid_in_pairlist_by_addr
// 地址：0x168ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* has_uuid_in_pairlist_by_addr(BTAddr_*, char*, int) */

void has_uuid_in_pairlist_by_addr(BTAddr_ *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;

  iVar1 = __stack_chk_guard;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  if (0 < bt_discover_devices_num) {
    iVar4 = 0;
    puVar5 = dev_uuid_info;
    do {
      iVar2 = addr_equal(param_1,(BTAddr_ *)puVar5);
      if (((iVar2 != 0) && ((byte)*(BTAddr_ *)(puVar5 + 6) != 0)) &&
         (iVar2 = IsHaveSubMem((char *)(puVar5 + 7),(uint)(byte)*(BTAddr_ *)(puVar5 + 6),param_2,
                               param_3), iVar2 != 0)) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
        uVar3 = 1;
        goto LAB_0001696a;
      }
      iVar4 = iVar4 + 1;
    } while ((iVar4 < bt_discover_devices_num) && (puVar5 = puVar5 + 0xf7, iVar4 != 100));
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
  uVar3 = 0;
LAB_0001696a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
