// 功能：实现 ashmem mmap：校验映射范围与保护位，首次映射时用 shmem_file_setup 建立后备文件，设置共享映射属性并把 shmem 文件挂到 vma。
// 名称：ashmem_mmap
// 地址：0xc060d0a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ashmem_mmap(int param_1,int *param_2)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;

  pcVar7 = *(char **)(param_1 + 0x78);
  mutex_lock(&DAT_c082ddc4);
  if ((*(int *)(pcVar7 + 0x118) == 0) ||
     ((*(int *)(pcVar7 + 0x118) + 0xfffU & 0xfffff000) < (uint)(param_2[1] - *param_2))) {
    mutex_unlock(&DAT_c082ddc4);
    return 0xffffffea;
  }
  if ((param_2[10] & ~*(uint *)(pcVar7 + 0x11c) & 7) == 0) {
    uVar3 = (*(uint *)(pcVar7 + 0x11c) << 4 | 0xffffff8f) & param_2[10];
    param_2[10] = uVar3;
    iVar5 = *(int *)(pcVar7 + 0x114);
    if (iVar5 == 0) {
      pcVar2 = "dev/ashmem";
      if (pcVar7[0xb] != '\0') {
        pcVar2 = pcVar7;
      }
      uVar3 = shmem_file_setup(pcVar2,uVar3,*(undefined4 *)(pcVar7 + 0x118),0,uVar3);
      if (0xfffff000 < uVar3) goto LAB_c060d122;
      *(uint *)(uVar3 + 0x20) = *(uint *)(uVar3 + 0x20) | 4;
      iVar5 = _DAT_c084b22c;
      *(uint *)(pcVar7 + 0x114) = uVar3;
      if (iVar5 == 0) {
        pvVar6 = mmiocpy((void *)0xc084b200,*(void **)(uVar3 + 0x14),0x78);
        _DAT_c084b22c = -0x3f9f3117;
        _DAT_c084b24c = 0xc060cef1;
      }
      else {
        pvVar6 = (void *)0xc084b200;
      }
      *(void **)(uVar3 + 0x14) = pvVar6;
      iVar5 = *(int *)(pcVar7 + 0x114);
    }
    piVar4 = (int *)(iVar5 + 0x18);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    if ((param_2[10] << 0x1c < 0) && (uVar3 = shmem_zero_setup(param_2), uVar3 != 0)) {
      fput(*(undefined4 *)(pcVar7 + 0x114));
    }
    else {
      if (param_2[0x14] != 0) {
        fput();
      }
      uVar3 = 0;
      param_2[0x14] = *(int *)(pcVar7 + 0x114);
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
LAB_c060d122:
  mutex_unlock(&DAT_c082ddc4);
  return uVar3;
}
