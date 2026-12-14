// 功能：do_close_on_exec：exec 时关闭所有 FD_CLOEXEC 的 fd：加锁遍历 close_on_exec 位图，对每个置位 fd 摘出 file、清槽位、调用 filp_close，处理 files 共享与 cond_resched。
// 名称：do_close_on_exec
// 地址：0xc04a496c
// 组件：Linux
// 反编译器：Ghidra 12.2

void do_close_on_exec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;

  puVar5 = *(uint **)(param_1 + 0x10);
  if (*puVar5 != 0) {
    iVar7 = 0;
    do {
      iVar6 = iVar7 * 8;
      uVar2 = *(uint *)(puVar5[2] + iVar7);
      if (uVar2 != 0) {
        *(undefined4 *)(puVar5[2] + iVar7) = 0;
        iVar3 = iVar6;
        do {
          if ((int)(uVar2 << 0x1f) < 0) {
            uVar1 = puVar5[1];
            iVar4 = *(int *)(uVar1 + iVar3 * 4);
            if (iVar4 != 0) {
              *(undefined4 *)(uVar1 + iVar3 * 4) = 0;
              __put_unused_fd(param_1,iVar3,param_3,uVar1,param_4);
              filp_close(iVar4,param_1);
              _cond_resched();
              param_3 = extraout_r2;
            }
          }
          uVar2 = uVar2 >> 1;
          iVar3 = iVar3 + 1;
        } while (uVar2 != 0);
      }
      puVar5 = *(uint **)(param_1 + 0x10);
      iVar7 = iVar7 + 4;
    } while (iVar6 + 0x20U < *puVar5);
  }
  return;
}
