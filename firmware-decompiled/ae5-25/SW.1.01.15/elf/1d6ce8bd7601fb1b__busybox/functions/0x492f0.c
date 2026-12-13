// 功能：功能未能确认；函数体调用了 FUN_0009be66、FUN_0009be74。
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
