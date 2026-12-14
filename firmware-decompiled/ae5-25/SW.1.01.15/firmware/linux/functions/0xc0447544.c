// 功能：处理 CPU clock 的 clock_gettime：按 pid 查找目标任务并调用 posix_cpu_clock_get_task
// 名称：posix_cpu_clock_get
// 地址：0xc0447544
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 posix_cpu_clock_get(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_10;

  uStack_10 = param_4;
  if (param_1 >> 3 == -1) {
    uVar1 = posix_cpu_clock_get_task
                      (*(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc),param_1,param_2,
                       param_4);
    return uVar1;
  }
  iVar2 = find_task_by_vpid();
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  uVar1 = posix_cpu_clock_get_task(iVar2,param_1,param_2);
  return uVar1;
}
