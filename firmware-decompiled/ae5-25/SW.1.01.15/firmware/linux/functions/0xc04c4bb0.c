// 功能：proc_oom_score：输出 /proc/pid/oom_score；调用 oom_badness(task,0,0,totalpages) 得到 badness 分数，按 totalpages*1000 折算成千分比后 seq_printf 打印。
// 名称：proc_oom_score
// 地址：0xc04c4bb0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
proc_oom_score(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = DAT_c08008e4 + _DAT_c084320c;
  iVar1 = oom_badness(param_4,0,0,iVar3);
  uVar2 = __udivsi3(iVar1 * 1000,iVar3);
  seq_printf(param_1,&DAT_c074a168,uVar2);
  return 0;
}
