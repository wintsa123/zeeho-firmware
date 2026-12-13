// 功能：更新 uuid_into_uuidlist。
// 名称：update_uuid_into_uuidlist
// 地址：0x169f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* update_uuid_into_uuidlist(BtEirUuid_info) */

void update_uuid_into_uuidlist
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  uint local_220;
  uint local_21c;
  uint local_218;
  uint local_214;
  uint local_210;
  uint local_20c;
  BTAddr_ aBStack_138 [6];
  uint local_132;
  undefined4 local_12e;
  undefined4 local_12a;
  undefined4 local_126;
  undefined1 auStack_122 [230];
  int local_3c;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_10 = param_1;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  memcpy(aBStack_138,&local_10,0xf7);
  uVar1 = local_132;
  local_3c = __stack_chk_guard;
  memcpy(&local_220,auStack_122,0xe1);
  print_uuid(uVar1,local_12e,local_12a,local_126);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003e470);
  if (0 < (int)dev_uuid_cnt) {
    puVar5 = dev_uuid_info;
    iVar3 = 0;
    do {
      iVar2 = addr_equal(aBStack_138,(BTAddr_ *)puVar5);
      if (iVar2 != 0) {
        iVar2 = is_log_enable();
        if (iVar2 == 0) {
          iVar4 = iVar3 << 3;
          iVar6 = iVar3 << 8;
        }
        else {
          iVar2 = get_log_level();
          iVar4 = iVar3 * 8;
          iVar6 = iVar3 * 0x100;
          if (1 < iVar2) {
            local_21c = dev_uuid_cnt;
            local_220 = (uint)(byte)dev_uuid_info[iVar3 * 0xf7 + 6];
            __android_log_print(4,"goc-ipc","the same addr in dev list i:%d,len:%d,cnt:%d",iVar3);
          }
        }
        iVar3 = (iVar6 - iVar4) - iVar3;
        if ((uint)(byte)dev_uuid_info[iVar3 + 6] < (local_132 & 0xff)) {
          memcpy(dev_uuid_info + iVar3,aBStack_138,0xf7);
        }
        goto LAB_00016ab0;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 0xf7;
    } while (iVar3 < (int)dev_uuid_cnt);
    if (99 < (int)dev_uuid_cnt) {
      iVar3 = is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"goc-ipc","---->err dev uuid list full<-----");
      }
LAB_00016ab0:
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
      goto LAB_00016ab8;
    }
  }
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    local_220 = dev_uuid_cnt;
    __android_log_print(4,"goc-ipc","inster new uuidlen:%d total:%d",local_132 & 0xff);
  }
  memcpy(dev_uuid_info + dev_uuid_cnt * 0xf7,aBStack_138,0xf7);
  iVar3 = is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    iVar3 = dev_uuid_cnt * 0xf7;
    local_20c = (uint)(byte)dev_uuid_info[iVar3 + 6];
    local_210 = (uint)(byte)dev_uuid_info[iVar3 + 5];
    local_214 = (uint)(byte)dev_uuid_info[iVar3 + 4];
    local_218 = (uint)(byte)dev_uuid_info[iVar3 + 3];
    local_21c = (uint)(byte)dev_uuid_info[iVar3 + 2];
    local_220 = (uint)(byte)dev_uuid_info[iVar3 + 1];
    __android_log_print(4,"goc-ipc","pstBtAddr:%02X:%02X:%02X:%02X:%02X:%02X,len:%d",
                        dev_uuid_info[iVar3]);
  }
  dev_uuid_cnt = dev_uuid_cnt + 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003e470);
LAB_00016ab8:
  if (local_3c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
