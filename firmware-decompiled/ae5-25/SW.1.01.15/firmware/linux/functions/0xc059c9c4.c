// 功能：功能未能确认；可见对 kmem_cache_alloc、__init_waitqueue_head 的调用。
// 名称：scsi_complete_async_scans
// 地址：0xc059c9c4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 scsi_complete_async_scans(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if ((undefined4 **)DAT_c0822448 != &DAT_c0822448) {
    do {
      piVar3 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (piVar3 != (int *)0x0) {
        piVar3[2] = 0;
        piVar3[3] = 0;
        __init_waitqueue_head(piVar3 + 4,"&x->wait",0xc08498a4);
        piVar5 = DAT_c082244c;
        if ((undefined4 **)DAT_c0822448 != &DAT_c0822448) {
          *piVar3 = (int)&DAT_c0822448;
          piVar2 = piVar3;
          piVar3[1] = (int)DAT_c082244c;
          DAT_c082244c = piVar2;
          *piVar5 = (int)piVar3;
          printk(&DAT_c076b674);
          wait_for_completion(piVar3 + 3);
          piVar5 = (int *)piVar3[1];
          iVar4 = *piVar3;
          *(int **)(iVar4 + 4) = piVar5;
          *piVar5 = iVar4;
          puVar1 = DAT_c0822448;
          *piVar3 = 0x100;
          piVar3[1] = 0x200;
          if ((undefined4 **)puVar1 != &DAT_c0822448) {
            complete(DAT_c0822448 + 3);
          }
        }
        kfree(piVar3);
        return 0;
      }
      msleep(1);
    } while ((undefined4 **)DAT_c0822448 != &DAT_c0822448);
  }
  return 0;
}
