// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_00010bc8
// 地址：0x10bc8
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool FUN_00010bc8(FILE *param_1,uint param_2)

{
  size_t sVar1;
  ushort local_c [2];

  local_c[0] = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  sVar1 = fwrite(local_c,2,1,param_1);
  return sVar1 == 1;
}
