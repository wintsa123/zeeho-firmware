// 功能：实现 binder mmap：限制最大 4MB、检查 vm_flags、分配内核虚拟区与页表数组、建立初始空闲缓冲区并设置 vma 操作。
// 名称：binder_mmap
// 地址：0xc0610c3c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc0610ddc) */

undefined4 binder_mmap(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int *piStack_28;
  undefined4 uStack_24;

  iVar5 = *(int *)(param_1 + 0x78);
  if (*(int *)(iVar5 + 0x24) == *(int *)(*(int *)(((uint)&piStack_28 & 0xffffe000) + 0xc) + 0x208))
  {
    if (0x400000 < (uint)(param_2[1] - *param_2)) {
      param_2[1] = *param_2 + 0x400000;
    }
    if (param_2[10] << 0x1e < 0) {
      uVar2 = 0xffffffff;
      pcVar6 = "bad vm_flags";
    }
    else {
      param_2[10] = param_2[10] & 0xfffdffdfU | 0x20000;
      mutex_lock(&DAT_c082de3c);
      if (*(int *)(iVar5 + 0x44) == 0) {
        iVar1 = get_vm_area(param_2[1] - *param_2,1);
        if (iVar1 == 0) {
          uVar2 = 0xfffffff4;
          pcVar6 = "get_vm_area";
        }
        else {
          iVar1 = *(int *)(iVar1 + 4);
          *(int *)(iVar5 + 0x44) = iVar1;
          *(int *)(iVar5 + 0x48) = *param_2 - iVar1;
          mutex_unlock(&DAT_c082de3c);
          iVar1 = __kmalloc(((uint)(param_2[1] - *param_2) >> 0xc) << 2,0x24080c0);
          *(int *)(iVar5 + 0x60) = iVar1;
          if (iVar1 == 0) {
            pcVar6 = "alloc page array";
          }
          else {
            *(int *)(iVar5 + 100) = param_2[1] - *param_2;
            param_2[0x15] = iVar5;
            param_2[0x12] = (int)&DAT_c06f7a74;
            piStack_28 = param_2;
            iVar1 = binder_update_page_range
                              (iVar5,1,*(int *)(iVar5 + 0x44),*(int *)(iVar5 + 0x44) + 0x1000);
            if (iVar1 == 0) {
              piVar3 = *(int **)(iVar5 + 0x44);
              iVar4 = iVar5 + 0x4c;
              *(int *)(iVar5 + 0x4c) = iVar4;
              iVar1 = *(int *)(iVar5 + 0x4c);
              *(int *)(iVar5 + 0x50) = iVar4;
              *(int **)(iVar1 + 4) = piVar3;
              *piVar3 = iVar1;
              piVar3[1] = iVar4;
              *(int **)(iVar5 + 0x4c) = piVar3;
              *(byte *)(piVar3 + 5) = *(byte *)(piVar3 + 5) | 1;
              binder_insert_free_buffer(iVar5);
              *(uint *)(iVar5 + 0x5c) = *(uint *)(iVar5 + 100) >> 1;
              mutex_lock(iVar5 + 0x2c);
              uVar2 = get_files_struct(*(undefined4 *)(((uint)&piStack_28 & 0xffffe000) + 0xc));
              *(undefined4 *)(iVar5 + 0x28) = uVar2;
              mutex_unlock(iVar5 + 0x2c);
              *(int **)(iVar5 + 0x1c) = param_2;
              *(int *)(iVar5 + 0x20) = param_2[8];
              return 0;
            }
            kfree(*(undefined4 *)(iVar5 + 0x60));
            pcVar6 = "alloc small buf";
            *(undefined4 *)(iVar5 + 0x60) = 0;
          }
          uVar2 = 0xfffffff4;
          mutex_lock(&DAT_c082de3c);
          vfree(*(undefined4 *)(iVar5 + 0x44));
          *(undefined4 *)(iVar5 + 0x44) = 0;
        }
      }
      else {
        uVar2 = 0xfffffff0;
        pcVar6 = "already mapped";
      }
      mutex_unlock(&DAT_c082de3c);
    }
    piStack_28 = (int *)pcVar6;
    uStack_24 = uVar2;
    printk(&DAT_c0782188,*(undefined4 *)(iVar5 + 0x18),*param_2,param_2[1]);
  }
  else {
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
