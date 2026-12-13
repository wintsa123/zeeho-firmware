// 功能：将调用转交给 mutex_unlock。
// 名称：__f_unlock_pos
// 地址：0xc04a4a18
// 组件：Linux
// 反编译器：Ghidra 12.2

void __f_unlock_pos(int param_1)

{
  mutex_unlock(param_1 + 0x24);
  return;
}
