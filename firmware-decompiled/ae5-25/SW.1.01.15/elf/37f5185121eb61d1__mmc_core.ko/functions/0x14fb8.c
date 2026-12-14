// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、__kmalloc、mmc_set_data_timeout、sg_init_one、mmc_wait_for_req，操作全局量 LAB_000150de、LAB_00015010，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014fb8
// 地址：0x14fb8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int FUN_00014fb8(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  void *__dest;
  byte *pbVar2;
  byte *pbVar1;
  byte *pbVar3;
  byte *__src;
  int iVar4;
  undefined1 auStack_d4 [16];
  undefined1 auStack_c4 [4];
  int *local_c0;
  undefined1 *local_bc;
  int local_90 [6];
  undefined4 local_78;
  int local_70;
  undefined1 auStack_5c [8];
  uint local_54;
  undefined4 local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_38;
  undefined1 *local_30;

  memset(auStack_c4,0,0x34);
  memset(local_90,0,0x34);
  memset(auStack_5c,0,0x34);
  __dest = (void *)__kmalloc(param_4,0x24000c0);
  if (__dest == (void *)0x0) {
    return -0xc;
  }
  local_c0 = local_90;
  local_bc = auStack_5c;
  local_90[0] = param_3;
  local_54 = param_4;
  if (param_4 == 8) {
    __src = &_LANCHOR0;
    if (param_3 == 0x13) goto LAB_000150de;
LAB_00015010:
    local_90[1] = 0;
    local_78 = 0xb5;
    local_50 = 1;
    if (param_3 == 0xe) {
      local_38 = 1;
      local_48 = 0x200;
      local_30 = auStack_d4;
      mmc_set_data_timeout(auStack_5c,param_1);
      sg_init_one(auStack_d4,__dest,param_4);
      mmc_wait_for_req(param_2,auStack_c4);
      pbVar3 = (byte *)((int)__dest + -1);
      pbVar2 = __src;
      do {
        pbVar1 = pbVar2 + 1;
        pbVar3 = pbVar3 + 1;
        if ((*pbVar2 ^ *pbVar3) != 0xff) {
          iVar4 = -5;
          kfree(__dest);
          goto joined_r0x000150c6;
        }
        pbVar2 = pbVar1;
      } while (pbVar1 != __src + (param_4 >> 2));
      goto LAB_0001505c;
    }
  }
  else {
    if (param_4 != 4) {
      iVar4 = *(int *)(param_2 + 0x34);
      if (iVar4 == 0) {
        iVar4 = *(int *)(param_2 + 0x10);
      }
      printk(&_LC0,iVar4,param_4);
      kfree(__dest);
      return -0x16;
    }
    __src = &DAT_0001d4b8;
    if (param_3 != 0x13) goto LAB_00015010;
LAB_000150de:
    memcpy(__dest,__src,param_4);
  }
  local_50 = 1;
  local_78 = 0xb5;
  local_90[1] = 0;
  local_48 = 0x100;
  local_38 = 1;
  local_30 = auStack_d4;
  mmc_set_data_timeout(auStack_5c,param_1);
  sg_init_one(auStack_d4,__dest,param_4);
  mmc_wait_for_req(param_2,auStack_c4);
LAB_0001505c:
  iVar4 = 0;
  kfree(__dest);
joined_r0x000150c6:
  if (local_70 != 0) {
    return local_70;
  }
  if (local_4c != 0) {
    iVar4 = local_4c;
  }
  return iVar4;
}
