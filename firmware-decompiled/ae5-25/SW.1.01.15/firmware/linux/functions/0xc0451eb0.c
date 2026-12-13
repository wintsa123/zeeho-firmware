// 功能：处理 each_cpu_cond 事件。
// 名称：on_each_cpu_cond
// 地址：0xc0451eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

void on_each_cpu_cond(code *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (*param_1)(0,param_3);
  if (iVar1 != 0) {
    disableIRQinterrupts();
    (*param_2)(param_3);
  }
  return;
}
