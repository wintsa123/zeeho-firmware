// 功能：功能未能确认；可见对 arm_copy_from_user、si_meminfo 的调用。
// 名称：sp_meminfo_ioctl
// 地址：0xc041cb40
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_meminfo_ioctl(undefined4 param_1,int param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int aiStack_78 [3];
  undefined1 auStack_6c [4];
  undefined1 auStack_68 [16];
  int iStack_58;
  int iStack_54;
  int iStack_4c;

  uVar7 = *(uint *)(((uint)aiStack_78 & 0xffffe000) + 8);
  if (param_3 < (void *)0xfffffffc && (int)param_3 + 4U <= uVar7) {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    iVar1 = arm_copy_from_user(auStack_6c,param_3,4);
    puVar4 = auStack_68 + -iVar1;
    if (iVar1 == 0) {
      if (param_2 == -0x3ffb9bff) {
        if (param_3 != (void *)0x0) {
          si_meminfo(auStack_68);
          si_swapinfo(auStack_68);
          __memzero(&DAT_c083652c,0xe2c);
          iVar1 = _DAT_c08423e4;
          _DAT_c0836530 = iStack_58 << 2;
          _DAT_c0836534 = iStack_54 << 2;
          _DAT_c0836538 = iStack_4c << 2;
          iVar2 = total_swapcache_pages();
          _DAT_c0836544 = _DAT_c08423dc << 2;
          _DAT_c0836540 = _DAT_c08423e0 << 2;
          _DAT_c083653c = ((iVar1 - iStack_4c) - iVar2) * 4;
          puVar11 = (undefined4 *)(DAT_c0803ee0 + -0x170);
          iVar1 = 0;
          if (puVar11 != &DAT_c0803d70) {
            do {
              if ((-1 < (int)(puVar11[3] << 10)) && (iVar2 = find_lock_task_mm(puVar11), iVar2 != 0)
                 ) {
                iVar9 = iVar1 * 0x24;
                iVar1 = iVar1 + 1;
                *(undefined4 *)(iVar9 + -0x3f7c9ab8) = puVar11[0x7a];
                *(int *)(iVar9 + -0x3f7c9aa4) = *(int *)(puVar11[0x5e] + 0x54) << 2;
                iVar3 = *(int *)(iVar2 + 0x178);
                *(int *)(iVar9 + -0x3f7c9aa0) =
                     (*(int *)(iVar3 + 0x144) + *(int *)(iVar3 + 0x148) + *(int *)(iVar3 + 0x150)) *
                     4;
                *(int *)(iVar9 + -0x3f7c9a9c) = *(int *)(puVar11[0x5e] + 0x148) << 2;
                *(int *)(iVar9 + -0x3f7c9a98) = *(int *)(puVar11[0x5e] + 0x144) << 2;
                uVar10 = *(undefined4 *)(iVar2 + 0x310);
                uVar6 = *(undefined4 *)(iVar2 + 0x314);
                uVar8 = *(undefined4 *)(iVar2 + 0x318);
                *(undefined4 *)(iVar9 + -0x3f7c9ab4) = *(undefined4 *)(iVar2 + 0x30c);
                *(undefined4 *)(iVar9 + -0x3f7c9ab0) = uVar10;
                *(undefined4 *)(iVar9 + -0x3f7c9aac) = uVar6;
                *(undefined4 *)(iVar9 + -0x3f7c9aa8) = uVar8;
                if (99 < iVar1) break;
              }
              puVar11 = (undefined4 *)(puVar11[0x5c] + -0x170);
            } while (puVar11 != &DAT_c0803d70);
          }
          _DAT_c083652c = iVar1;
          mmiocpy(param_3,&DAT_c083652c,0xe2c);
          return 0;
        }
      }
      else {
        if (param_2 != -0x3ffb9bfe) {
          return -0x16;
        }
        _DAT_c0837358 = filp_open("/proc/pagetypeinfo",0,0x1ff);
        if (_DAT_c0837358 < 0xfffff001) {
          uVar10 = *(undefined4 *)(((uint)aiStack_78 & 0xffffe000) + 8);
          *(undefined4 *)(((uint)aiStack_78 & 0xffffe000) + 8) = 0;
          DataSynchronizationBarrier(7);
          InstructionSynchronizationBarrier(0xf);
          __memzero(0xc083735c,0x800);
          pcVar5 = *(code **)(*(int *)(_DAT_c0837358 + 0x14) + 4);
          aiStack_78[0] = iVar1;
          (*pcVar5)(_DAT_c0837358,pcVar5,0,0);
          iVar1 = (**(code **)(*(int *)(_DAT_c0837358 + 0x14) + 8))
                            (_DAT_c0837358,0xc083735c,0x800,_DAT_c0837358 + 0x30);
          if (iVar1 < 0) {
            printk("empty or read error\n");
          }
          else {
            *(undefined1 *)(iVar1 + -0x3f7c8ca4) = 0;
            uVar7 = *(uint *)(((uint)aiStack_78 & 0xffffe000) + 8);
            if (param_3 < (void *)0xfffff800 && (int)param_3 + 0x800U <= uVar7) {
              uVar7 = 0;
            }
            if (uVar7 == 0) {
              arm_copy_to_user(param_3,0xc083735c,0x800);
            }
          }
          *(undefined4 *)(((uint)aiStack_78 & 0xffffe000) + 8) = uVar10;
          DataSynchronizationBarrier(7);
          InstructionSynchronizationBarrier(0xf);
          if (_DAT_c0837358 == 0) {
            return iVar1;
          }
          filp_close(_DAT_c0837358,0);
          return iVar1;
        }
        printk("open error...\n");
      }
      return -1;
    }
  }
  else {
    puVar4 = auStack_6c;
    iVar1 = 4;
  }
  __memzero(puVar4,iVar1);
  return -0xe;
}
