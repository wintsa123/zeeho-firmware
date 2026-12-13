// 功能：功能未能确认；通过 param_1 + 0x18 处的函数指针间接调用。
// 名称：FT_Stream_Close
// 地址：0x19fb8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_Close(int param_1)

{
  if ((param_1 == 0) || (*(code **)(param_1 + 0x18) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00019fbe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))();
  return;
}
