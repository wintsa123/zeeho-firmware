// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202e9d4、FUN_42031900，读写参数对象字段。
// 名称：FUN_4202c17c
// 地址：0x4202c17c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c17c(int param_1)

{
  uint local_c;

  FUN_4202e9d4(&local_c,0);
  *(uint *)(param_1 + 0xc) =
       local_c << 0x18 | (local_c >> 8 & 0xff) << 0x10 | (local_c >> 0x10 & 0xff) << 8 |
       local_c >> 0x18;
  FUN_42031900(param_1,0xc);
  return;
}
