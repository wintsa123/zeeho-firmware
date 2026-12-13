// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：arch_dup_task_struct
// 地址：0xc041d5e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arch_dup_task_struct(void *param_1,void *param_2)

{
  mmiocpy(param_1,param_2,0x480);
  return 0;
}
