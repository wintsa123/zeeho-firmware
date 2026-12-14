// 功能：实现 timer_create：初始化、分配或创建对象并建立所需关联；调用 malloc、pthread_once、coprocessor_movefromRt、pthread_attr_init、pthread_attr_setdetachstate，操作全局量 DAT_42215248、DAT_42215240，根据条件分支处理，读写参数对象字段。
// 名称：timer_create
// 地址：0x42202d68
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

int timer_create(clockid_t __clock_id,sigevent *__evp,timer_t *__timerid)

{
  sigval_t sVar1;
  sigval_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int local_64;
  sigval_t local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  if (__clock_id == 2) {
    __clock_id = -6;
  }
  else if (__clock_id == 3) {
    __clock_id = -2;
  }
  if (__evp == (sigevent *)0x0) {
    sVar2.sival_ptr = malloc(8);
    if ((int *)sVar2.sival_int == (int *)0x0) {
      return -1;
    }
    __evp = (sigevent *)&local_60;
    local_5c = 0xe;
    local_58 = 0;
    local_60.sival_ptr = sVar2.sival_ptr;
  }
  else {
    if (__evp->sigev_notify == 2) {
      pthread_once(&DAT_42215248,FUN_422038e0 + 1);
      if (DAT_42215240 == 0) {
        puVar7 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar7 = 0xb;
        return -1;
      }
      sVar2.sival_ptr = malloc(0x38);
      if ((undefined4 *)sVar2.sival_int == (undefined4 *)0x0) {
        return -1;
      }
      iVar5 = (__evp->sigev_value).sival_int;
      *(int *)(sVar2.sival_int + 8) = (__evp->_sigev_un)._pad[0];
      *(int *)(sVar2.sival_int + 0xc) = iVar5;
      *(undefined4 *)sVar2.sival_ptr = 2;
      pthread_attr_init((pthread_attr_t *)(sVar2.sival_int + 0x10));
      puVar7 = (undefined4 *)(__evp->_sigev_un)._pad[1];
      if (puVar7 != (undefined4 *)0x0) {
        uVar9 = puVar7[1];
        uVar4 = puVar7[2];
        *(undefined4 *)(sVar2.sival_int + 0x10) = *puVar7;
        uVar8 = puVar7[3];
        *(undefined4 *)(sVar2.sival_int + 0x14) = uVar9;
        uVar9 = puVar7[4];
        uVar10 = puVar7[5];
        *(undefined4 *)(sVar2.sival_int + 0x18) = uVar4;
        *(undefined4 *)(sVar2.sival_int + 0x1c) = uVar8;
        *(undefined4 *)(sVar2.sival_int + 0x20) = uVar9;
        *(undefined4 *)(sVar2.sival_int + 0x24) = uVar10;
      }
      pthread_attr_setdetachstate((pthread_attr_t *)(sVar2.sival_int + 0x10),1);
      uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_50 = 0;
      local_5c = 0x20;
      local_54 = DAT_42215240;
      local_40 = 0;
      local_58 = 4;
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      local_60.sival_ptr = sVar2.sival_ptr;
      uStack_3c = uStack_4c;
      uStack_34 = uStack_4c;
      uStack_2c = uStack_4c;
      uStack_24 = uStack_4c;
      uVar3 = FUN_42203790(__clock_id,&local_60,(undefined4 *)(sVar2.sival_int + 4));
      if (uVar3 < 0xfffff001) {
        pthread_mutex_lock((pthread_mutex_t *)&DAT_42215224);
        sVar1.sival_ptr = sVar2.sival_ptr;
        *(int *)(sVar2.sival_int + 0x34) = DAT_42215244.sival_int;
        DAT_42215244.sival_int = sVar1.sival_int;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_42215224);
        *__timerid = sVar2.sival_ptr;
        return 0;
      }
      free(sVar2.sival_ptr);
      piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *piVar6 = -uVar3;
      return -1;
    }
    sVar2.sival_ptr = malloc(8);
    if ((int *)sVar2.sival_int == (int *)0x0) {
      return -1;
    }
  }
  uVar3 = FUN_42203790(__clock_id,__evp,&local_64);
  if (uVar3 < 0xfffff001) {
    iVar5 = ((sigval_t *)((int)__evp + 8))->sival_int;
    *__timerid = sVar2.sival_ptr;
    *(int *)sVar2.sival_ptr = iVar5;
    *(int *)(sVar2.sival_int + 4) = local_64;
    return uVar3;
  }
  piVar6 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  *piVar6 = -uVar3;
  free(sVar2.sival_ptr);
  return -1;
}
