// 功能：查询指定任务正在执行的系统调用：校验任务状态后调用 collect_syscall 读取其 syscall 参数与寄存器信息，任务不可访问时返回 -EAGAIN/-EINVAL。
// 名称：task_current_syscall
// 地址：0xc054422c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
task_current_syscall
          (int *param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (6 < param_4) {
    return 0xffffffea;
  }
  if (*(int **)(((uint)&uStack_20 & 0xffffe000) + 0xc) == param_1) {
    uVar2 = collect_syscall();
    return uVar2;
  }
  if (*param_1 != 0) {
    uStack_20 = param_5;
    uStack_1c = param_6;
    iVar1 = collect_syscall();
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0xfffffff5;
}
