// 功能：功能未能确认；可见对 warn_slowpath_null 的调用。
// 名称：fat16_ent_set_ptr
// 地址：0xc04d8060
// 组件：Linux
// 反编译器：Ghidra 12.2

void fat16_ent_set_ptr(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 << 0x1f < 0) {
    warn_slowpath_null("fs/fat/fatent.c",0x39,param_3,param_2 << 0x1f,param_4);
    *(int *)(param_1 + 4) = param_2 + *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
    return;
  }
  *(int *)(param_1 + 4) = param_2 + *(int *)(*(int *)(param_1 + 0x10) + 0x1c);
  return;
}
