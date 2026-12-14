// 功能：管道 fcntl 处理：识别 F_SETPIPE_SZ(0x407) 请求，校验目标大小与管道当前缓冲区环，检查非特权用户的页配额/上限，必要时用 __kmalloc 与 mmiocpy 新建更大 buffer 环并迁移旧缓冲区，最后调整 pipe 容量；其他命令返回错误。
// 名称：pipe_fcntl
// 地址：0xc0498444
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pipe_fcntl(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  void *__dest;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  if ((*(undefined **)(param_1 + 0x14) != &DAT_c06d2afc) ||
     (iVar9 = *(int *)(param_1 + 0x78), iVar9 == 0)) {
    return -9;
  }
  mutex_lock(iVar9);
  if (param_2 == 0x407) {
    uVar4 = 0x1000;
    if (0x1000 < param_3) {
      uVar4 = param_3;
    }
    uVar4 = uVar4 + 0xfff >> 0xc;
    if (uVar4 != 0) {
      uVar4 = 1 << (0x20U - LZCOUNT(uVar4 - 1) & 0xff);
      if ((uVar4 * 0x1000 != 0) && (uVar8 = uVar4 & 0xfffff, uVar8 != 0)) {
        uVar5 = *(uint *)(iVar9 + 0x1c);
        if ((uVar5 < uVar8) && (DAT_c081987c < uVar4 * 0x1000)) {
          iVar7 = capable(0x18);
          if (iVar7 == 0) {
            iVar7 = -1;
            goto LAB_c0498470;
          }
          uVar5 = *(uint *)(iVar9 + 0x1c);
        }
        puVar3 = (uint *)(*(int *)(iVar9 + 0x48) + 0x20);
        HintPreloadData(puVar3);
        do {
          ExclusiveAccess(puVar3);
          uVar2 = *puVar3 + (uVar8 - uVar5);
          bVar1 = (bool)hasExclusiveAccess(puVar3);
        } while (!bVar1);
        *puVar3 = uVar2;
        if ((*(uint *)(iVar9 + 0x1c) < uVar8) &&
           (((_DAT_c0843840 != 0 && _DAT_c0843840 < uVar2 || (0x4000 < uVar2)) &&
            (iVar7 = is_unprivileged_user(), iVar7 != 0)))) {
          iVar7 = -1;
        }
        else if (uVar8 < *(uint *)(iVar9 + 0x14)) {
          iVar7 = -0x10;
        }
        else {
          __dest = (void *)__kmalloc(uVar8 * 0x18,0x25082c0);
          if (__dest != (void *)0x0) {
            iVar7 = *(int *)(iVar9 + 0x14);
            if (iVar7 != 0) {
              uVar5 = iVar7 + *(int *)(iVar9 + 0x18);
              if (uVar5 < *(uint *)(iVar9 + 0x1c)) {
                uVar5 = 0;
LAB_c0498568:
                mmiocpy(__dest,(void *)(*(int *)(iVar9 + 0x18) * 0x18 + *(int *)(iVar9 + 0x44)),
                        iVar7 * 0x18);
              }
              else {
                uVar5 = uVar5 & *(uint *)(iVar9 + 0x1c) - 1;
                iVar7 = iVar7 - uVar5;
                if (iVar7 != 0) goto LAB_c0498568;
              }
              if (uVar5 != 0) {
                mmiocpy((void *)(iVar7 * 0x18 + (int)__dest),*(void **)(iVar9 + 0x44),uVar5 * 0x18);
              }
            }
            *(undefined4 *)(iVar9 + 0x18) = 0;
            iVar7 = uVar4 << 0xc;
            kfree(*(undefined4 *)(iVar9 + 0x44));
            *(void **)(iVar9 + 0x44) = __dest;
            *(uint *)(iVar9 + 0x1c) = uVar8;
            goto LAB_c0498470;
          }
          iVar7 = -0xc;
        }
        piVar6 = (int *)(*(int *)(iVar9 + 0x48) + 0x20);
        HintPreloadData(piVar6);
        do {
          ExclusiveAccess(piVar6);
          bVar1 = (bool)hasExclusiveAccess(piVar6);
        } while (!bVar1);
        *piVar6 = *piVar6 + (*(int *)(iVar9 + 0x1c) - uVar8);
        goto LAB_c0498470;
      }
    }
  }
  else if (param_2 == 0x408) {
    iVar7 = *(int *)(iVar9 + 0x1c) << 0xc;
    goto LAB_c0498470;
  }
  iVar7 = -0x16;
LAB_c0498470:
  mutex_unlock(iVar9);
  return iVar7;
}
