// 功能：调用 fwrite 向文件流写入数据。
// 名称：FUN_00010b74
// 地址：0x10b74
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool FUN_00010b74(FILE *param_1,uint param_2)

{
  size_t sVar1;
  uint local_c;

  local_c = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
            param_2 >> 0x18;
  sVar1 = fwrite(&local_c,4,1,param_1);
  return sVar1 == 1;
}
