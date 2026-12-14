// 功能：遍历监听哈希：从指定桶开始逐个检查 listening_hash 链表，按协议族匹配 LISTEN 套接字，跨桶推进并维护计数，命中则返回该 sock。
// 名称：listening_get_next
// 地址：0xc066b3a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int * listening_get_next(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  short *psVar3;
  undefined1 auStack_88 [128];

  psVar3 = *(short **)(param_1 + 0x48);
  if (param_2 == 0) {
    iVar2 = *(int *)(psVar3 + 6);
    goto LAB_c066b3f8;
  }
  *(int *)(psVar3 + 0xc) = *(int *)(psVar3 + 0xc) + 1;
  *(int *)(psVar3 + 8) = *(int *)(psVar3 + 8) + 1;
  piVar1 = *(int **)(param_2 + 0x54);
  if ((int)piVar1 << 0x1f < 0) goto LAB_c066b3e0;
  do {
    if ((piVar1 != (int *)0x54) && (-1 < (int)piVar1 << 0x1f)) {
      do {
        if ((short)piVar1[-0x11] == *psVar3) {
          return piVar1 + -0x15;
        }
        piVar1 = (int *)*piVar1;
      } while (-1 < (int)piVar1 << 0x1f);
    }
LAB_c066b3e0:
    while( true ) {
      __local_bh_enable_ip(0xc066b3e0,0x200);
      psVar3[8] = 0;
      psVar3[9] = 0;
      iVar2 = *(int *)(psVar3 + 6) + 1;
      *(int *)(psVar3 + 6) = iVar2;
      if (0x1f < iVar2) {
        return (int *)0x0;
      }
LAB_c066b3f8:
      *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
           *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
      if ((*(uint *)(&DAT_c084d184 + (iVar2 + 7) * 4) & 1) == 0) break;
      psVar3[8] = 0;
      psVar3[9] = 0;
    }
    piVar1 = *(int **)(iVar2 * 4 + -0x3f7b2e60);
    psVar3[8] = 0;
    psVar3[9] = 0;
  } while( true );
}
