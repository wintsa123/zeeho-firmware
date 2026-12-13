// 功能：查找 user。
// 名称：find_user
// 地址：0xc0424988
// 组件：Linux
// 反编译器：Ghidra 12.2

void find_user(uint param_1)

{
  disableIRQinterrupts();
  uid_hash_find(param_1,&DAT_c0838174 + (param_1 + (param_1 >> 7) & 0x7f) * 4);
  return;
}
