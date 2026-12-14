// 功能：分配、映射或解除 binder proc 缓冲区页面：在 proc 的 mm 中获取/安装页表，映射内核线性地址，失败时回滚并释放页面。
// 名称：binder_update_page_range
// 地址：0xc06102c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06104ca) */
/* WARNING: Removing unreachable block (ram,0xc06104e6) */
/* WARNING: Removing unreachable block (ram,0xc06104e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 binder_update_page_range(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iStack_2c;

  if (param_4 <= param_3) {
    return 0;
  }
  uVar4 = param_4;
  if (param_5 == 0) {
    iStack_2c = get_task_mm(*(undefined4 *)(param_1 + 0x24));
    if (iStack_2c == 0) {
      if (param_2 != 0) {
        printk(&DAT_c0781d60,*(undefined4 *)(param_1 + 0x18));
        return 0xfffffff4;
      }
      uVar4 = param_4 - 0x1000;
      if (uVar4 < param_3) {
        return 0xfffffff4;
      }
      iStack_2c = param_5;
      puVar6 = (undefined4 *)
               (*(int *)(param_1 + 0x60) + (uVar4 - *(int *)(param_1 + 0x44) >> 0xc) * 4);
      goto LAB_c06103f2;
    }
    iVar5 = iStack_2c + 0x38;
    down_write(iVar5);
    if (*(int *)(iStack_2c + 0x17c) == 0) {
      param_5 = *(int *)(param_1 + 0x1c);
      if (param_5 == 0) {
        if (param_2 != 0) {
LAB_c061048c:
          printk(&DAT_c0781d60,*(undefined4 *)(param_1 + 0x18));
          goto LAB_c061041e;
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x20);
        if (iStack_2c == *(int *)(param_1 + 0x20)) goto LAB_c06102fa;
        printk(&DAT_c0781dac,*(undefined4 *)(param_1 + 0x18));
        if (param_2 != 0) goto LAB_c061048c;
        param_5 = 0;
      }
    }
    else if (param_2 != 0) goto LAB_c061041e;
  }
  else {
    iStack_2c = 0;
    iVar2 = iStack_2c;
LAB_c06102fa:
    iStack_2c = iVar2;
    if (param_2 != 0) {
      uVar4 = param_3;
      while( true ) {
        iVar5 = *(int *)(param_1 + 0x60);
        uVar3 = uVar4 - *(int *)(param_1 + 0x44) >> 0xc;
        puVar6 = (undefined4 *)(iVar5 + uVar3 * 4);
        if (*(int *)(iVar5 + uVar3 * 4) != 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc061043a);
          (*pcVar1)();
        }
        iVar2 = __alloc_pages_nodemask(0x24080c2,0,&DAT_c0834478);
        *(int *)(iVar5 + uVar3 * 4) = iVar2;
        if (iVar2 == 0) break;
        iVar2 = map_kernel_range_noflush(uVar4,0x1000,_DAT_c0836218 | 0x200,puVar6);
        if (DAT_c0800818 << 0x1e < 0) {
          DataSynchronizationBarrier(10);
        }
        else {
          v7_flush_kern_cache_all();
        }
        if (iVar2 != 1) {
          printk(&DAT_c0781e10,*(undefined4 *)(param_1 + 0x18),uVar4);
          goto LAB_c06103fc;
        }
        iVar2 = uVar4 + *(int *)(param_1 + 0x48);
        iVar5 = vm_insert_page(param_5,iVar2,*(undefined4 *)(iVar5 + uVar3 * 4));
        if (iVar5 != 0) {
          printk(&DAT_c0781e54,*(undefined4 *)(param_1 + 0x18),iVar2);
          goto LAB_c06103f2;
        }
        uVar4 = uVar4 + 0x1000;
        if (param_4 <= uVar4) {
          if (iStack_2c == 0) {
            return 0;
          }
          up_write(iStack_2c + 0x38);
          mmput(iStack_2c);
          return 0;
        }
      }
      printk(&DAT_c0781dd8,*(undefined4 *)(param_1 + 0x18),uVar4);
    }
  }
  while (uVar4 = uVar4 - 0x1000, param_3 <= uVar4) {
    puVar6 = (undefined4 *)
             (*(int *)(param_1 + 0x60) + (uVar4 - *(int *)(param_1 + 0x44) >> 0xc) * 4);
    if (param_5 != 0) {
      zap_page_range(param_5,*(int *)(param_1 + 0x48) + uVar4,0x1000,0);
    }
LAB_c06103f2:
    unmap_kernel_range(uVar4,0x1000);
LAB_c06103fc:
    __free_pages(*puVar6,0);
    *puVar6 = 0;
  }
  if (iStack_2c == 0) {
    return 0xfffffff4;
  }
  iVar5 = iStack_2c + 0x38;
LAB_c061041e:
  up_write(iVar5);
  mmput(iStack_2c);
  return 0xfffffff4;
}
