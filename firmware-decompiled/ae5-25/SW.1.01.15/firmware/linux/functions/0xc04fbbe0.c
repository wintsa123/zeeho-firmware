// 功能：在 /proc/sysvipc/msg 中输出一条消息队列记录：用 seq_printf 打印 msqid、key、权限位、cbytes、qnum、lspid/lrpid 及 ct ime/stime/rtime 等字段。
// 名称：sysvipc_msg_proc_show
// 地址：0xc04fbbe0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysvipc_msg_proc_show(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  puVar1 = *(undefined4 **)(param_2 + 0xc);
  puVar2 = *(undefined4 **)(param_2 + 0x10);
  bVar5 = puVar1 == (undefined4 *)0xffffffff;
  iVar4 = *(int *)(param_2 + 0x18);
  if (bVar5) {
    puVar1 = &DAT_c08088d8;
  }
  if (bVar5) {
    puVar1 = (undefined4 *)*puVar1;
  }
  bVar5 = puVar2 == (undefined4 *)0xffffffff;
  iVar3 = *(int *)(param_2 + 0x14);
  if (bVar5) {
    puVar2 = &DAT_c08088dc;
  }
  if (bVar5) {
    puVar2 = (undefined4 *)*puVar2;
  }
  if (iVar3 == -1) {
    iVar3 = 0xfffe;
  }
  if (iVar4 == -1) {
    iVar4 = 0xfffe;
  }
  seq_printf(param_1,"%10d %10d  %4o  %10lu %10lu %5u %5u %5u %5u %5u %5u %10lu %10lu %10lu\n",
             *(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),
             *(undefined2 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x34),
             *(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x40),
             *(undefined4 *)(param_2 + 0x44),puVar1,puVar2,iVar3,iVar4,
             *(undefined4 *)(param_2 + 0x28),*(undefined4 *)(param_2 + 0x2c),
             *(undefined4 *)(param_2 + 0x30));
  return 0;
}
