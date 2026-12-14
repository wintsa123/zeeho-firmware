// 功能：分配 gserial 线路：遍历 4 个 line 槽位加锁查空位，分配端口结构、初始化 tty_port 与关闭/排空等待队列、tasklet 及空闲请求链表，注册 tty 设备后返回线路号；无空位返回 -EBUSY。
// 名称：gserial_alloc_line
// 地址：0xc05da898
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint gserial_alloc_line(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;

  iVar5 = -0x3f7b5708;
  iVar6 = 0;
  do {
    mutex_lock(iVar5);
    if (*(int *)(iVar5 + 0xc) == 0) {
      iVar2 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
      if (iVar2 == 0) {
        uVar3 = 0xfffffff4;
        mutex_unlock(iVar5);
      }
      else {
        tty_port_init();
        iVar1 = iVar6 * 0x10;
        __init_waitqueue_head(iVar2 + 0x100,"&port->drain_wait",&DAT_c084a93c);
        __init_waitqueue_head(iVar2 + 0x10c,"&port->close_wait",&DAT_c084a93c);
        tasklet_init(iVar2 + 0xcc,0xc05dab39,iVar2);
        *(int *)(iVar2 + 0xb0) = iVar2 + 0xb0;
        *(int *)(iVar2 + 0xc0) = iVar2 + 0xc0;
        *(int *)(iVar2 + 0xb4) = iVar2 + 0xb0;
        *(int *)(iVar2 + 0xc4) = iVar2 + 0xc0;
        *(int *)(iVar2 + 0xe0) = iVar2 + 0xe0;
        *(int *)(iVar2 + 0xe4) = iVar2 + 0xe0;
        *(undefined4 *)(iVar2 + 0x114) = 0x2580;
        *(undefined2 *)(iVar2 + 0x118) = 8;
        *(undefined1 *)(iVar2 + 0x11a) = 0;
        *(char *)(iVar2 + 0xad) = (char)iVar6;
        *(int *)(&DAT_c084a904 + iVar1) = iVar2;
        mutex_unlock(iVar5);
        uVar3 = tty_port_register_device
                          (*(undefined4 *)(&DAT_c084a904 + iVar1),_DAT_c084a938,iVar6,0);
        if (uVar3 < 0xfffff001) {
          *param_1 = (char)iVar6;
          uVar3 = 0;
        }
        else {
          printk(&DAT_c0777d68,"gserial_alloc_line",iVar6,uVar3);
          mutex_lock(iVar5);
          uVar4 = *(undefined4 *)(&DAT_c084a904 + iVar1);
          *(undefined4 *)(&DAT_c084a904 + iVar1) = 0;
          mutex_unlock(iVar5);
          gserial_free_port(uVar4);
        }
      }
      return uVar3;
    }
    iVar6 = iVar6 + 1;
    mutex_unlock(iVar5);
    iVar5 = iVar5 + 0x10;
  } while (iVar6 != 4);
  return 0xfffffff0;
}
