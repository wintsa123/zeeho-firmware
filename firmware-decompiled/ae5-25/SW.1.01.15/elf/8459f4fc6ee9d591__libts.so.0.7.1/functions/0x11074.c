// 功能：功能未能确认；可见函数指针操作。
// 名称：ts_read
// 地址：0x11074
// 组件：libts.so.0.7.1
// 反编译器：Ghidra 12.2

void ts_read(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001107a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xc))();
  return;
}
