// 功能：从 ehash 起始桶查找首条已建立连接：清零 seq 桶计数后逐桶扫描链表，返回协议匹配的 sock；空桶则释放 bh 锁继续下一桶。
// 名称：established_get_first
// 地址：0xc066b438
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * established_get_first(int param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  short *psVar4;
  undefined1 auStack_90 [128];

  uVar1 = _DAT_c084d18c;
  psVar4 = *(short **)(param_1 + 0x48);
  uVar3 = *(uint *)(psVar4 + 6);
  psVar4[8] = 0;
  psVar4[9] = 0;
  if (uVar3 <= uVar1) {
    do {
      if (-1 < *(int *)(_DAT_c084d184 + uVar3 * 4) << 0x1f) {
        *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
             *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
        piVar2 = *(int **)(_DAT_c084d184 + *(int *)(psVar4 + 6) * 4);
        if (-1 < (int)piVar2 << 0x1f) {
          do {
            if ((short)piVar2[-0x11] == *psVar4) {
              return piVar2 + -0x15;
            }
            piVar2 = (int *)*piVar2;
          } while (-1 < (int)piVar2 << 0x1f);
        }
        __local_bh_enable_ip(_FUN_c066b4a8,0x200);
        uVar3 = *(uint *)(psVar4 + 6);
      }
      uVar1 = _DAT_c084d18c;
      uVar3 = uVar3 + 1;
      *(uint *)(psVar4 + 6) = uVar3;
    } while (uVar3 <= uVar1);
  }
  return (int *)0x0;
}
