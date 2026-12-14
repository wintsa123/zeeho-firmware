// 功能：vmalloc 分配核心：校验 size/align/范围，__get_vm_area_node 取虚拟区，alloc_pages 按 order 分配页（必要时降级），map_vm_area 建立映射；失败回滚区域，返回虚拟地址或 NULL。
// 名称：__vmalloc_node_range
// 地址：0xc0483e94
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __vmalloc_node_range
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
              undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  uVar1 = param_1 + 0xfffU & 0xfffff000;
  if (((uVar1 == 0) || (DAT_c08008e4 < param_1 + 0xfffU >> 0xc)) ||
     (iVar2 = __get_vm_area_node(uVar1,param_2,param_7 | 0x22,param_3,param_4,param_8,param_5,
                                 param_9), iVar2 == 0)) {
    warn_alloc(param_5,"vmalloc: allocation failure: %lu bytes",param_1);
  }
  else {
    uVar1 = *(uint *)(iVar2 + 8);
    if ((*(uint *)(iVar2 + 0xc) & 0x40) == 0) {
      uVar1 = uVar1 - 0x1000;
    }
    uVar1 = uVar1 >> 0xc;
    *(uint *)(iVar2 + 0x14) = uVar1;
    if (uVar1 < 0x401) {
      iVar3 = __kmalloc(uVar1 << 2,param_5 & 0x2493ee0 | 0x8000);
    }
    else {
      iVar3 = __vmalloc_node_range
                        (uVar1 << 2,1,_DAT_c0842508 + 0x800000U & 0xff800000,0xff800000,
                         param_5 & 0x2493ee0 | 0x8002,_DAT_c0836218 | 0x200,0,param_8,
                         *(undefined4 *)(iVar2 + 0x1c));
    }
    *(int *)(iVar2 + 0x10) = iVar3;
    if (iVar3 == 0) {
      remove_vm_area(*(undefined4 *)(iVar2 + 4));
      kfree(iVar2);
    }
    else {
      uVar1 = 0;
      if (*(int *)(iVar2 + 0x14) != 0) {
        do {
          while( true ) {
            iVar4 = __alloc_pages_nodemask(param_5 | 0x200,0,&DAT_c0834478);
            if (iVar4 == 0) {
              *(uint *)(iVar2 + 0x14) = uVar1;
              goto LAB_c0483f9a;
            }
            *(int *)(*(int *)(iVar2 + 0x10) + uVar1 * 4) = iVar4;
            uVar1 = uVar1 + 1;
            if ((param_5 & 0x400000) == 0) break;
            _cond_resched();
            if (*(uint *)(iVar2 + 0x14) <= uVar1) goto LAB_c0483f58;
          }
        } while (uVar1 < *(uint *)(iVar2 + 0x14));
      }
LAB_c0483f58:
      iVar3 = map_vm_area(iVar2,param_6,iVar3);
      if (iVar3 != 0) {
        uVar1 = *(uint *)(iVar2 + 0x14);
LAB_c0483f9a:
        warn_alloc(param_5,"vmalloc: allocation failure, allocated %ld of %ld bytes",uVar1 << 0xc,
                   *(undefined4 *)(iVar2 + 8));
        vfree(*(undefined4 *)(iVar2 + 4));
        return 0;
      }
      iVar3 = *(int *)(iVar2 + 4);
      if (iVar3 != 0) {
        vmalloc_sync_all();
        *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xffffffdf;
        return iVar3;
      }
    }
  }
  return 0;
}
