// 功能：初始化新建 TCP 套接字：设置初始状态、接收/发送窗口、拥塞控制算法和定时器，初始化 TCP cork 与队列队列。
// 名称：tcp_init_sock
// 地址：0xc065bc9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc065bd14) */
/* WARNING: Removing unreachable block (ram,0xc065bd0a) */
/* WARNING: Removing unreachable block (ram,0xc065bd6e) */

void tcp_init_sock(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 uStack_18;

  *(undefined4 *)(param_1 + 0x4dc) = 0;
  uStack_18 = param_4;
  tcp_init_xmit_timers();
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  *(undefined4 *)(param_1 + 0x3d4) = 0;
  *(undefined4 *)(param_1 + 0x3d0) = 0;
  *(undefined4 *)(param_1 + 0x3c4) = 0;
  *(int *)(param_1 + 0x3bc) = param_1 + 0x3bc;
  *(int *)(param_1 + 0x3c0) = param_1 + 0x3bc;
  *(int *)(param_1 + 0x3b0) = param_1 + 0x3b0;
  *(int *)(param_1 + 0x3b4) = param_1 + 0x3b0;
  *(undefined4 *)(param_1 + 0x2c0) = 100;
  uVar2 = jiffies_to_usecs();
  *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x420) = 0xffff8ad0;
  *(undefined4 *)(param_1 + 0x410) = uVar2;
  *(undefined4 *)(param_1 + 0x428) = 0xffff8ad0;
  *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x430) = 0xffff8ad0;
  *(undefined4 *)(param_1 + 0x434) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x478) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x470) = 10;
  *(undefined4 *)(param_1 + 0x46c) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x3e4) = 0x218;
  *(undefined4 *)(param_1 + 0x44c) = 0;
  *(byte *)(param_1 + 0x405) = *(byte *)(param_1 + 0x405) & 0xfe;
  tcp_assign_congestion_control(param_1);
  *(undefined1 *)(param_1 + 0x12) = 7;
  uVar1 = DAT_c0802c7c;
  uVar2 = DAT_c0802c70;
  *(undefined4 *)(param_1 + 0x2d0) = 0xc066736d;
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  *(undefined4 *)(param_1 + 0xac) = uVar1;
  *(undefined4 *)(param_1 + 0x1ac) = 0xc06210d5;
  *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x200;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  puVar3 = *(uint **)(*(int *)(param_1 + 0x20) + 0x60);
  uVar4 = *puVar3;
  *puVar3 = uVar4 + 1;
  puVar3[1] = puVar3[1] + (uint)(0xfffffffe < uVar4);
  __local_bh_enable_ip(0xc065bd70,0x200,puVar3,uStack_18);
  return;
}
