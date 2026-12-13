// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：module_notes_read
// 地址：0xc04528fc
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t module_notes_read(undefined4 param_1,undefined4 param_2,int param_3,void *param_4,int param_5
                        ,undefined4 param_6,size_t param_7)

{
  mmiocpy(param_4,(void *)(param_5 + *(int *)(param_3 + 0xc)),param_7);
  return param_7;
}
