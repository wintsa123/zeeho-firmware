// 功能：TCP splice 读实现：加锁后循环调用 tcp_read_sock 向管道传递数据，无数据时等待并处理超时与非阻塞。
// 名称：tcp_splice_read
// 地址：0xc065c430
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcp_splice_read(int param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;

  iVar4 = *(int *)(param_1 + 0x14);
  uStack_34 = param_5;
  if (*param_2 != 0 || param_2[1] != 0) {
    return -0x1d;
  }
  uStack_3c = param_3;
  iStack_38 = param_4;
  lock_sock_nested(iVar4,0);
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x1c) << 0x14 < 0) {
    iStack_40 = 0;
  }
  else {
    iStack_40 = *(int *)(iVar4 + 0x14c);
  }
  if (iStack_38 == 0) {
    release_sock(iVar4);
    iVar2 = 0;
  }
  else {
    iVar5 = 0;
    do {
      uStack_30 = 0;
      uStack_24 = 0;
      iStack_2c = iStack_38;
      puStack_28 = &uStack_3c;
      iVar2 = tcp_read_sock(iVar4,&uStack_30,0xc065bf05);
      if (iVar2 < 0) break;
      if (iVar2 == 0) {
        if ((iVar5 != 0) || ((int)(*(uint *)(iVar4 + 0x50) << 0x1e) < 0)) {
LAB_c065c55a:
          release_sock(iVar4);
          return iVar5;
        }
        if (*(int *)(iVar4 + 300) != 0) {
          puVar3 = (uint *)(iVar4 + 300);
          HintPreloadData(puVar3);
          do {
            ExclusiveAccess(puVar3);
            uVar6 = *puVar3;
            bVar1 = (bool)hasExclusiveAccess(puVar3);
          } while (!bVar1);
          *puVar3 = (*(uint *)(iVar4 + 0x50) & 3) >> 1;
          release_sock(iVar4);
          return -uVar6;
        }
        iVar5 = 0;
        if ((int)((uint)*(byte *)(iVar4 + 0x17e) << 0x1f) < 0) goto LAB_c065c55a;
        if (*(char *)(iVar4 + 0x12) == '\a') {
          if (-1 < *(int *)(iVar4 + 0x50) << 0x1e) {
            release_sock(iVar4);
            return -0x6b;
          }
          goto LAB_c065c55a;
        }
        if (iStack_40 == 0) {
          iVar5 = -0xb;
          goto LAB_c065c55a;
        }
        if (*(int *)(iVar4 + 0x7c) != iVar4 + 0x7c) goto LAB_c065c55a;
        sk_wait_data(iVar4,&iStack_40,0);
        if (**(int **)(*(int *)(((uint)&iStack_40 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
          if (iStack_40 == 0x7fffffff) {
            release_sock(iVar4);
            return -0x200;
          }
          release_sock(iVar4);
          return -4;
        }
        iVar2 = 0;
      }
      else {
        iVar5 = iVar5 + iVar2;
        iStack_38 = iStack_38 - iVar2;
        if (iStack_40 == 0) break;
        release_sock(iVar4);
        lock_sock_nested(iVar4,0);
        if (((*(int *)(iVar4 + 300) != 0) || (*(char *)(iVar4 + 0x12) == '\a')) ||
           ((int)((uint)*(byte *)(iVar4 + 0x17e) << 0x1f) < 0)) break;
        if (**(int **)(*(int *)(((uint)&iStack_40 & 0xffffe000) + 0xc) + 4) << 0x1f < 0) {
          release_sock(iVar4);
          goto joined_r0xc065c548;
        }
      }
    } while (iStack_38 != 0);
    release_sock(iVar4);
joined_r0xc065c548:
    if (iVar5 != 0) {
      return iVar5;
    }
  }
  return iVar2;
}
