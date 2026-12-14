// 功能：/proc/crypto 的 show 回调：输出算法条目的 name、driver、module、type、async、blocksize、ivsize、maxauthsize 等字段。
// 名称：c_show
// 地址：0xc0506810
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 c_show(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined *puVar2;
  code *pcVar3;
  uint uVar4;

  seq_printf(param_1,"name         : %s\n",param_2 + 0x28,param_4,param_4);
  seq_printf(param_1,"driver       : %s\n",param_2 + 0x68);
  if (*(int *)(param_2 + 0xdc) == 0) {
    pcVar1 = "kernel";
  }
  else {
    pcVar1 = (char *)(*(int *)(param_2 + 0xdc) + 0xc);
  }
  seq_printf(param_1,"module       : %s\n",pcVar1);
  seq_printf(param_1,"priority     : %d\n",*(undefined4 *)(param_2 + 0x20));
  seq_printf(param_1,"refcnt       : %d\n",*(undefined4 *)(param_2 + 0x24));
  pcVar1 = "passed";
  if ((*(uint *)(param_2 + 0x10) & 0x400) == 0) {
    pcVar1 = "unknown";
  }
  seq_printf(param_1,"selftest     : %s\n",pcVar1);
  puVar2 = &DAT_c0759074;
  if ((*(uint *)(param_2 + 0x10) & 0x2000) == 0) {
    puVar2 = &DAT_c075223c;
  }
  seq_printf(param_1,"internal     : %s\n",puVar2);
  if ((int)(*(uint *)(param_2 + 0x10) << 0x1b) < 0) {
    seq_printf(param_1,"type         : larval\n");
    seq_printf(param_1,"flags        : 0x%x\n",*(undefined4 *)(param_2 + 0x10));
    seq_putc(param_1,10);
    return 0;
  }
  if ((*(int *)(param_2 + 0xa8) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_2 + 0xa8) + 0x10), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1,param_2);
    seq_putc(param_1,10);
    return 0;
  }
  uVar4 = *(uint *)(param_2 + 0x10) & 0x1f;
  if (uVar4 == 1) {
    seq_printf(param_1,"type         : cipher\n");
    seq_printf(param_1,"blocksize    : %u\n",*(undefined4 *)(param_2 + 0x14));
    seq_printf(param_1,"min keysize  : %u\n",*(undefined4 *)(param_2 + 0xac));
    seq_printf(param_1,"max keysize  : %u\n",*(undefined4 *)(param_2 + 0xb0));
    seq_putc(param_1,10);
    return 0;
  }
  if (uVar4 == 2) {
    seq_printf(param_1,"type         : compression\n");
    seq_putc(param_1,10);
    return 0;
  }
  seq_printf(param_1,"type         : unknown\n");
  seq_putc(param_1,10);
  return 0;
}
