// 功能：判断 VMA 是否启用共享可写映射的写通知：要求 vm_flags 同时含 VM_SHARED|VM_WRITE、文件无 anon_vma 或仅一个映射、保护位匹配，以及 backing_dev_info 具备 WRITENOTIFY 能力。
// 名称：vma_wants_writenotify
// 地址：0xc047eadc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vma_wants_writenotify(int param_1,uint param_2)

{
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = *(uint *)(param_1 + 0x28);
  if ((uVar5 & 10) != 10) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x48);
  if ((iVar3 == 0) || ((*(int *)(iVar3 + 0x1c) == 0 && (*(int *)(iVar3 + 0x20) == 0)))) {
    uVar4 = (&DAT_c0818c20)[uVar5 & 0xf];
    if ((param_2 & 0x3c) == 0) {
      uVar4 = uVar4 & 0xffffffc3;
    }
    else if ((param_2 & 0xffffffc3 | 4) == param_2) {
      uVar4 = uVar4 & 0xffffffc3 | 4;
    }
    if (param_2 != uVar4) {
      return 0;
    }
    if ((int)(uVar5 << 0x15) < 0) {
      return 0;
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x50) != 0) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x50) + 0x8c);
      uVar5 = 0;
      if (piVar1 != (int *)0x0) {
        iVar3 = *piVar1;
        if (iVar3 == 0) {
          puVar2 = &DAT_c0818a00;
        }
        else {
          iVar3 = *(int *)(iVar3 + 0x1c);
          if (iVar3 == DAT_c08009fc) {
            I_BDEV();
            puVar2 = (undefined *)blk_get_backing_dev_info();
          }
          else {
            puVar2 = *(undefined **)(iVar3 + 0x70);
          }
        }
        return ~*(uint *)(puVar2 + 0xc) & 1;
      }
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}
