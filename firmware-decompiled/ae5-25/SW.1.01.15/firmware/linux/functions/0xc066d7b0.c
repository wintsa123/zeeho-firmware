// 功能：为子连接选择拥塞控制：从监听套接字继承算法 key，查找对应 ca 并 try_module_get，失败时回退 tcp_assign_congestion_control。
// 名称：tcp_ca_openreq_child
// 地址：0xc066d7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_ca_openreq_child(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  if (((*(int *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 0x3c) == 0) ||
      (iVar2 = tcp_ca_find_key(), iVar2 == 0)) ||
     (iVar3 = try_module_get(*(undefined4 *)(iVar2 + 0x54)), iVar3 == 0)) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x2d4) << 0x19)) ||
       (iVar2 = try_module_get(*(undefined4 *)(*(int *)(param_1 + 0x2c8) + 0x54)), iVar2 == 0)) {
      tcp_assign_congestion_control(param_1);
    }
  }
  else {
    uVar1 = *(ushort *)((*(uint *)(param_2 + 0x14) & 0xfffffffc) + 2);
    *(int *)(param_1 + 0x2c8) = iVar2;
    *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0x7f | (byte)((uVar1 & 1) << 7);
  }
  pcVar4 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_1,0);
  }
  *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0;
  return;
}
