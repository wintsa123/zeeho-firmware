// 功能：格式化 /proc/net/udp 行：空项时打印表头；套接字项打印本地/远端地址端口、状态、收发队列、定时器、uid、inode、引用、指针与 drops 字段并做列对齐。
// 名称：udp4_seq_show
// 地址：0xc067320c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp4_seq_show(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + 0x7f;
  if (param_2 == (undefined4 *)0x1) {
    seq_puts(param_1,
             "  sl  local_address rem_address   st tx_queue rx_queue tr tm->when retrnsmt   uid  timeout inode ref pointer drops"
            );
  }
  else {
    uVar2 = *(ushort *)(param_2 + 3);
    uVar3 = *(ushort *)(param_2 + 0x75);
    uVar1 = *(undefined1 *)((int)param_2 + 0x12);
    iVar8 = param_2[0x32];
    uVar6 = *param_2;
    uVar10 = param_2[1];
    uVar9 = *(undefined4 *)(*(int *)(param_1 + 0x48) + 4);
    uVar7 = param_2[0x22];
    iVar4 = sock_i_uid(param_2);
    if (iVar4 == -1) {
      iVar4 = 0xfffe;
    }
    uVar5 = sock_i_ino(param_2);
    seq_printf(param_1,
               "%5d: %08X:%04X %08X:%04X %02X %08X:%08X %02X:%08lX %08X %5u %8d %lu %d %pK %d",uVar9
               ,uVar10,uVar3 << 8 | uVar3 >> 8,uVar6,uVar2 << 8 | uVar2 >> 8,uVar1,iVar8 + -1,uVar7,
               0,0,0,iVar4,0,uVar5,param_2[0x19],param_2,param_2[0x2a]);
  }
  seq_pad(param_1,10);
  return 0;
}
