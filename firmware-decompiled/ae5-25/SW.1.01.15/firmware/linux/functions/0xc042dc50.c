// 功能：功能未能确认；工作队列的注册路径（workqueue_sysfs_register），调用 warn_slowpath_null、kmem_cache_alloc、dev_set_name。
// 名称：workqueue_sysfs_register
// 地址：0xc042dc50
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int workqueue_sysfs_register(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  if ((*(uint *)(param_1 + 0x80) & 0x80000) != 0) {
    warn_slowpath_null("kernel/workqueue.c",0x149f,param_3,*(uint *)(param_1 + 0x80),param_4);
    return -0x16;
  }
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  *(int **)(param_1 + 0x58) = piVar1;
  if (piVar1 == (int *)0x0) {
    iVar2 = -0xc;
  }
  else {
    piVar4 = piVar1 + 2;
    *piVar1 = param_1;
    piVar1[0x12] = (int)&DAT_c0808ab4;
    piVar1[0x4c] = -0x3fbd4e97;
    dev_set_name(piVar4,"%s",param_1 + 0x5c);
    *(byte *)(piVar1 + 0xc) = *(byte *)(piVar1 + 0xc) | 0x10;
    iVar2 = device_register(piVar4);
    if (iVar2 != 0) {
      put_device(piVar4);
      *(undefined4 *)(param_1 + 0x58) = 0;
      return iVar2;
    }
    if (*(int *)(param_1 + 0x80) << 0x1e < 0) {
      piVar3 = &DAT_c0808b20;
      do {
        iVar2 = device_create_file(piVar4,piVar3);
        if (iVar2 != 0) {
          device_unregister(piVar4);
          *(undefined4 *)(param_1 + 0x58) = 0;
          return iVar2;
        }
        piVar3 = piVar3 + 4;
      } while (*piVar3 != 0);
    }
    *(byte *)(piVar1 + 0xc) = *(byte *)(piVar1 + 0xc) & 0xef;
    kobject_uevent(piVar1 + 4,0);
    iVar2 = 0;
  }
  return iVar2;
}
