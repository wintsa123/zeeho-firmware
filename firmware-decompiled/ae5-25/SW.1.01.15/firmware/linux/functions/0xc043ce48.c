// 功能：打开 /dev/kmsg：调用 check_syslog_permissions 做权限检查，分配 devkmsg_user 结构并初始化互斥锁与读取序号/索引游标。
// 名称：devkmsg_open
// 地址：0xc043ce48
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int devkmsg_open(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  if ((DAT_c0800880 & 2) != 0) {
    return -1;
  }
  if (((*(uint *)(param_2 + 0x1c) & 3) == 1) || (iVar3 = check_syslog_permissions(3), iVar3 == 0)) {
    puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424cc,0x24000c0);
    if (puVar4 == (undefined4 *)0x0) {
      return -0xc;
    }
    __memzero(puVar4 + 3,0x18);
    puVar4[3] = 500;
    puVar4[4] = 10;
    puVar4[8] = 1;
    __mutex_init(puVar4 + 9,"&user->lock",&DAT_c0839bf0);
    uVar2 = _DAT_c08397b4;
    uVar1 = _DAT_c08397b0;
    disableIRQinterrupts();
    puVar4[2] = _DAT_c08397c0;
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
    enableIRQinterrupts();
    iVar3 = 0;
    *(undefined4 **)(param_2 + 0x78) = puVar4;
  }
  return iVar3;
}
