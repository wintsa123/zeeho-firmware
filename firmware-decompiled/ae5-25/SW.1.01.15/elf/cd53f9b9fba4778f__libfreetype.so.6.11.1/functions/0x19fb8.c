// 功能：实现 FT_Stream_Close：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x00019fbe，反编译提示：通过 param_1 + 0x18 处的函数指针间接调用。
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
