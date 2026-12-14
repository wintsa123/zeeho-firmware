// 功能：实现 _nss_db_getetherent_r：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001393c、coprocessor_movefromRt、rawmemchr、memcpy，使用字符串 "/var/db/ethers.db"，并访问全局量 DAT_00026178，根据条件分支处理。
// 名称：_nss_db_getetherent_r
// 地址：0x127b0
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_getetherent_r(undefined4 param_1,void *param_2,uint param_3,undefined4 *param_4)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_2c;

  __pthread_mutex_lock(&DAT_00026178);
  if (DAT_00026190 == 0) {
    local_2c = FUN_0001393c("/var/db/ethers.db",&DAT_00026190);
    if (local_2c != 1) {
      puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *param_4 = *puVar4;
      goto LAB_00012842;
    }
LAB_0001285c:
    DAT_0002619c = (void *)(*(int *)(DAT_00026190 + 8) + DAT_00026190);
  }
  else if (DAT_0002619c == (void *)0x0) goto LAB_0001285c;
  if (DAT_00026190 == -1) {
LAB_00012868:
    local_2c = -1;
  }
  else {
    pvVar5 = (void *)(DAT_00026190 + *(int *)(DAT_00026190 + 8) + *(int *)(DAT_00026190 + 0x10));
    pvVar1 = DAT_0002619c;
    do {
      DAT_0002619c = pvVar1;
      if (pvVar5 <= pvVar1) goto LAB_00012868;
      pvVar3 = rawmemchr(pvVar1,0);
      pvVar3 = (void *)((int)pvVar3 + 1);
      if (param_3 < (uint)((int)pvVar3 - (int)pvVar1)) {
        local_2c = -2;
        *param_4 = 0x22;
        goto LAB_00012842;
      }
      pvVar1 = memcpy(param_2,pvVar1,(int)pvVar3 - (int)pvVar1);
      iVar2 = _nss_files_parse_etherent(pvVar1,param_1,param_2,param_3,param_4);
      if (0 < iVar2) {
        local_2c = 1;
        DAT_0002619c = pvVar3;
        goto LAB_00012842;
      }
      pvVar1 = pvVar3;
    } while (iVar2 == 0);
    local_2c = -2;
  }
LAB_00012842:
  __pthread_mutex_unlock(&DAT_00026178);
  return local_2c;
}
