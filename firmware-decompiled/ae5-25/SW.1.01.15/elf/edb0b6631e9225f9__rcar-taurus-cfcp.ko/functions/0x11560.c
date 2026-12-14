// 功能：实现 cfcp_frame_queue_init：初始化、分配或创建对象并建立所需关联；调用 __mutex_init、__kfifo_alloc、printk、kmem_cache_alloc，使用字符串 "&frame->mutex"，根据条件分支处理，包含循环遍历。
// 名称：cfcp_frame_queue_init
// 地址：0x11560
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cfcp_frame_queue_init(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  __mutex_init(param_1 + 0x8e4,"&frame->mutex",&cfcp_task);
  iVar4 = param_1;
  do {
    iVar1 = __kfifo_alloc(iVar4,0x10000,1,0x24000c0);
    iVar4 = iVar4 + 0x14;
    if (iVar1 != 0) {
      printk(&_LC21,"cfcp_frame_queue_init",0x154);
      return iVar1;
    }
  } while (iVar4 != param_1 + 100);
  iVar4 = __kfifo_alloc(iVar4,0x100,1,0x24000c0);
  if (iVar4 == 0) {
    iVar4 = __kfifo_alloc(param_1 + 0x78,0x100,1,0x24000c0);
    if (iVar4 == 0) {
      iVar4 = __kfifo_alloc(param_1 + 0x8c,0x100,1,0x24000c0);
      if (iVar4 == 0) {
        __mutex_init(param_1 + 0x8a0,"&ack_frames->mutex",&cfcp_task);
        iVar2 = kmem_cache_alloc(_DAT_0001a120,0x24080c0);
        *(int *)(param_1 + 0x8ac) = iVar2;
        iVar1 = 0;
        if (iVar2 == 0) {
          printk(&_LC26,"cfcp_frame_queue_init",0x175);
        }
        else {
          while( true ) {
            iVar3 = iVar2 + iVar1;
            *(int *)(iVar2 + iVar1) = iVar3;
            iVar1 = iVar1 + 8;
            *(int *)(iVar3 + 4) = iVar3;
            if (iVar1 == 0x20) break;
            iVar2 = *(int *)(param_1 + 0x8ac);
          }
        }
      }
      else {
        printk(&_LC24,"cfcp_frame_queue_init",0x16a);
      }
    }
    else {
      printk(&_LC23,"cfcp_frame_queue_init",0x163);
    }
  }
  else {
    printk(&_LC22,"cfcp_frame_queue_init",0x15d);
  }
  return iVar4;
}
