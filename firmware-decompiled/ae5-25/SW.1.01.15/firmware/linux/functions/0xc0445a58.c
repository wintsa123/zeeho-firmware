// 功能：处理 getitimer 系统调用：按类型读取 real 或 CPU itimer 并转换为 timeval 输出
// 名称：do_getitimer
// 地址：0xc0445a58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 do_getitimer(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  if (param_1 == 1) {
    get_cpu_itimer(iVar1,1,param_2);
    return 0;
  }
  if (param_1 == 2) {
    get_cpu_itimer(iVar1,0,param_2);
    return 0;
  }
  if (param_1 == 0) {
    disableIRQinterrupts();
    itimer_get_remtime(&uStack_20,*(int *)(iVar1 + 0x338) + 0x58);
    param_2[2] = uStack_20;
    param_2[3] = uStack_1c;
    ns_to_timeval(&uStack_20,uStack_1c,*(undefined4 *)(*(int *)(iVar1 + 0x338) + 0x90),
                  *(undefined4 *)(*(int *)(iVar1 + 0x338) + 0x94));
    *param_2 = uStack_20;
    param_2[1] = uStack_1c;
    enableIRQinterrupts();
    return 0;
  }
  return 0xffffffea;
}
