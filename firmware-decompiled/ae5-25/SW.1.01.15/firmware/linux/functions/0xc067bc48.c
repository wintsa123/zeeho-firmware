// 功能：/proc/net/igmp行输出：打印设备名、组播组数量与组地址、引用计数、定时器(jiffies_to_clock_t)及标志。
// 名称：igmp_mc_seq_show
// 地址：0xc067bc48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 igmp_mc_seq_show(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  if (param_2 == 1) {
    seq_puts(param_1,"Idx\tDevice    : Count Querier\tGroup    Users Timer\tReporter\n");
    return 0;
  }
  iVar6 = (*(int **)(param_1 + 0x48))[1];
  if (param_2 == *(int *)(iVar6 + 0x10)) {
    iVar5 = **(int **)(param_1 + 0x48);
    seq_printf(param_1,"%d\t%-10s: %5d %7s\n",*(undefined4 *)(iVar5 + 0xc0),iVar5,
               *(undefined4 *)(iVar6 + 0x18),&DAT_c0785cb4);
  }
  cVar1 = *(char *)(param_2 + 0x44);
  uVar7 = *(undefined4 *)(param_2 + 4);
  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar2 = *(int *)(param_2 + 0x2c) + 30000;
    uVar3 = jiffies_to_clock_t(uVar2 & ~((int)uVar2 >> 0x1f));
  }
  seq_printf(param_1,"\t\t\t\t%08X %5d %d:%08lX\t\t%d\n",uVar7,uVar4,cVar1,uVar3,
             *(undefined1 *)(param_2 + 0x45));
  return 0;
}
