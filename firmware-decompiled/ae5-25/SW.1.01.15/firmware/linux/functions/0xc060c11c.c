// 功能：打开 HID debug events 文件：分配 hid_debug_list 和 kfifo、初始化互斥锁，并挂入 hid 设备的调试链表。
// 名称：hid_debug_events_open
// 地址：0xc060c11c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_debug_events_open(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar2 = __kfifo_alloc(iVar1,0x200,1,0x24000c0);
    if (iVar2 != 0) {
      kfree(iVar1);
      return iVar2;
    }
    uVar4 = *(undefined4 *)(param_1 + 0x120);
    *(int *)(param_2 + 0x78) = iVar1;
    *(undefined4 *)(iVar1 + 0x18) = uVar4;
    __mutex_init(iVar1 + 0x24,"&list->read_mutex",&DAT_c084b0b4);
    disableIRQinterrupts();
    iVar2 = *(int *)(iVar1 + 0x18);
    piVar3 = *(int **)(iVar2 + 0xf1c);
    *(int *)(iVar2 + 0xf1c) = iVar1 + 0x1c;
    *(int *)(iVar1 + 0x1c) = iVar2 + 0xf18;
    *(int **)(iVar1 + 0x20) = piVar3;
    *piVar3 = iVar1 + 0x1c;
    iVar1 = 0;
  }
  return iVar1;
}
