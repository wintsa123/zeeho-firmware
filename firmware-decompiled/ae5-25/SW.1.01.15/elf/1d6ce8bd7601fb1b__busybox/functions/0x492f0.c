// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009be66、FUN_0009be74、FUN_0008a950，使用字符串 "%s not supported "，根据条件分支处理。
// 名称：FUN_000492f0
// 地址：0x492f0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000492f0(int param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;

  uVar1 = FUN_0009be66();
  uVar2 = FUN_0009be74(param_1);
  pcVar3 = "%s not supported\n";
  if (-1 < (int)(uVar1 | uVar2)) {
    pcVar3 = "%s min/max priority\t: %u/%u\n";
  }
  FUN_0008a950(pcVar3,"SCHED_OTHER" + param_1 * 0xc,uVar2,uVar1);
  return;
}
