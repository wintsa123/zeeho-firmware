// 功能：格式化 /proc/net/raw 每行：打印本地/远端地址端口、状态、收发队列、定时器、uid、inode、引用计数、sk 指针与 drops。
// 名称：raw_seq_show
// 地址：0xc0671518
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_seq_show(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (param_2 == (undefined4 *)0x1) {
    seq_printf(param_1,
               "  sl  local_address rem_address   st tx_queue rx_queue tr tm->when retrnsmt   uid  timeout inode ref pointer drops\n"
              );
    return 0;
  }
  uVar1 = *(undefined1 *)((int)param_2 + 0x12);
  iVar7 = param_2[0x32];
  uVar5 = *param_2;
  uVar8 = **(undefined4 **)(param_1 + 0x48);
  uVar6 = param_2[0x22];
  uVar9 = param_2[1];
  uVar2 = *(undefined2 *)((int)param_2 + 0xe);
  iVar3 = sock_i_uid(param_2);
  if (iVar3 == -1) {
    iVar3 = 0xfffe;
  }
  uVar4 = sock_i_ino(param_2);
  seq_printf(param_1,
             "%4d: %08X:%04X %08X:%04X %02X %08X:%08X %02X:%08lX %08X %5u %8d %lu %d %pK %d\n",uVar8
             ,uVar9,uVar2,uVar5,0,uVar1,iVar7 + -1,uVar6,0,0,0,iVar3,0,uVar4,param_2[0x19],param_2,
             param_2[0x2a]);
  return 0;
}
