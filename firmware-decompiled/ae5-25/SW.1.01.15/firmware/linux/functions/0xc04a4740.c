// 功能：__alloc_fd：在 files fd 表中从 start 开始用 find_next_zero_bit 找空闲位，必要时 expand_files 扩容；遵守 rlimit 与 max_fds，成功占用该位并返回 fd，无可用返回 -EMFILE。
// 名称：__alloc_fd
// 地址：0xc04a4740
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __alloc_fd(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;

  do {
    puVar6 = *(uint **)(param_1 + 0x10);
    uVar5 = *puVar6;
    uVar1 = *(uint *)(param_1 + 0x30);
    if (*(uint *)(param_1 + 0x30) < param_2) {
      uVar1 = param_2;
    }
    uVar3 = uVar1;
    if (uVar1 < uVar5) {
      iVar2 = _find_next_zero_bit_le(puVar6[4],uVar5 >> 5,uVar1 >> 5);
      uVar3 = uVar5;
      if ((uint)(iVar2 << 5) <= uVar5) {
        uVar3 = iVar2 << 5;
        if ((uint)(iVar2 << 5) < uVar1) {
          uVar3 = uVar1;
        }
        uVar3 = _find_next_zero_bit_le(puVar6[3],uVar5,uVar3);
      }
    }
    if (param_3 <= uVar3) {
      return 0xffffffe8;
    }
    uVar1 = expand_files(param_1,uVar3);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  } while (uVar1 != 0);
  uVar1 = uVar3 >> 5;
  if (param_2 <= *(uint *)(param_1 + 0x30)) {
    *(uint *)(param_1 + 0x30) = uVar3 + 1;
  }
  uVar5 = uVar3 & 0x1f;
  if (-1 < (int)-uVar3) {
    uVar5 = -(-uVar3 & 0x1f);
  }
  uVar4 = uVar3 + 0x1f & (int)uVar3 >> 0x20;
  if (uVar3 != 0) {
    uVar4 = uVar3;
  }
  uVar5 = 1 << (uVar5 & 0xff);
  iVar2 = (int)uVar4 >> 5;
  *(uint *)(puVar6[3] + iVar2 * 4) = *(uint *)(puVar6[3] + iVar2 * 4) | uVar5;
  if (*(int *)(puVar6[3] + uVar1 * 4) == -1) {
    *(uint *)(puVar6[4] + ((int)uVar1 >> 5) * 4) =
         *(uint *)(puVar6[4] + ((int)uVar1 >> 5) * 4) | 1 << (uVar1 & 0x1f);
  }
  uVar1 = puVar6[2];
  uVar4 = *(uint *)(uVar1 + iVar2 * 4);
  if ((param_4 & 0x80000) == 0) {
    if ((int)((uVar4 >> (uVar3 & 0x1f)) << 0x1f) < 0) {
      *(uint *)(uVar1 + iVar2 * 4) = *(uint *)(uVar1 + iVar2 * 4) & ~uVar5;
    }
  }
  else {
    *(uint *)(uVar1 + iVar2 * 4) = uVar5 | uVar4;
  }
  if (*(int *)(puVar6[1] + uVar3 * 4) != 0) {
    printk(&DAT_c0755c58,uVar3);
    *(undefined4 *)(puVar6[1] + uVar3 * 4) = 0;
  }
  return uVar3;
}
