// 功能：实现 mmc_send_tuning：设置、写入或发送数据；调用 memset、kmem_cache_alloc、sg_init_one、mmc_wait_for_req、memcmp，操作全局量 DAT_0001a8e0，根据条件分支处理，读写参数对象字段。
// 名称：mmc_send_tuning
// 地址：0x15134
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_send_tuning(int param_1,undefined4 param_2,int *param_3)

{
  void *__s1;
  int iVar1;
  size_t __n;
  undefined1 *__s2;
  undefined1 auStack_cc [16];
  undefined1 auStack_bc [4];
  undefined4 *local_b8;
  undefined4 *local_b4;
  undefined4 local_88 [6];
  undefined4 local_70;
  int local_68;
  undefined4 local_54 [2];
  size_t local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_30;
  undefined1 *local_28;

  memset(auStack_bc,0,0x34);
  memset(local_88,0,0x34);
  memset(local_54,0,0x34);
  if (*(char *)(param_1 + 0x1a1) == '\x03') {
    __n = 0x80;
    __s2 = &_LANCHOR1;
    iVar1 = 7;
  }
  else {
    if (*(char *)(param_1 + 0x1a1) != '\x02') {
      return -0x16;
    }
    __s2 = &DAT_0001a8e0;
    __n = 0x40;
    iVar1 = 6;
  }
  __s1 = (void *)kmem_cache_alloc(*(undefined4 *)(&kmalloc_caches + iVar1 * 4),0x24080c0);
  if (__s1 == (void *)0x0) {
    local_68 = -0xc;
  }
  else {
    local_28 = auStack_cc;
    local_b8 = local_88;
    local_b4 = local_54;
    local_54[0] = 150000000;
    local_70 = 0x35;
    local_48 = 1;
    local_30 = 1;
    local_40 = 0x200;
    local_88[0] = param_2;
    local_4c = __n;
    sg_init_one(local_28,__s1,__n);
    mmc_wait_for_req(param_1,auStack_bc);
    if (param_3 != (int *)0x0) {
      *param_3 = local_68;
    }
    if ((local_68 == 0) && (local_68 = local_44, local_44 == 0)) {
      iVar1 = memcmp(__s1,__s2,__n);
      local_68 = 0;
      if (iVar1 != 0) {
        local_68 = -5;
      }
    }
    kfree(__s1);
  }
  return local_68;
}
