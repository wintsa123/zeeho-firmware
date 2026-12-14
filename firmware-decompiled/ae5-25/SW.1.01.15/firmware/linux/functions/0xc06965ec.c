// 功能：遍历全局 unix 套接字：按哈希桶/序号取下一个 socket 并处理并发移除。
// 名称：unix_next_socket.constprop.0
// 地址：0xc06965ec
// 组件：Linux
// 反编译器：Ghidra 12.2

void unix_next_socket_constprop_0(uint param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;

  if (param_1 < 2) {
    uVar3 = *param_2;
    uVar2 = param_2[1];
    unaff_r4 = uVar3 & 0x3fffff;
    goto LAB_c0696606;
  }
  if ((*(int *)(param_1 + 0x54) == 0) || (*(int *)(param_1 + 0x54) == 0x54)) {
    uVar4 = *param_2 >> 0x16 | param_2[1] << 10;
    while( true ) {
      do {
        uVar4 = uVar4 + 1;
        uVar2 = 0;
        param_2[1] = 0;
        uVar3 = uVar4 * 0x400000 | 1;
        if (uVar4 < 0x200) {
          unaff_r4 = 1;
        }
        *param_2 = uVar3;
        if (uVar4 >= 0x200) {
          return;
        }
LAB_c0696606:
        uVar4 = uVar3 >> 0x16 | uVar2 << 10;
      } while ((*(int *)(uVar4 * 4 + -0x3f7b1d34) == 0) ||
              (iVar1 = *(int *)(uVar4 * 4 + -0x3f7b1d34) + -0x54, iVar1 == 0));
      if (unaff_r4 == 1) break;
      uVar2 = 1;
      while( true ) {
        uVar2 = uVar2 + 1;
        if ((*(int *)(iVar1 + 0x54) == 0) || (iVar1 = *(int *)(iVar1 + 0x54) + -0x54, iVar1 == 0))
        break;
        if (uVar2 == unaff_r4) {
          return;
        }
      }
    }
  }
  return;
}
