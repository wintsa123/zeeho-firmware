// 功能：功能未能确认；可见从文件流读取数据的操作。
// 名称：FUN_00010b50
// 地址：0x10b50
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool FUN_00010b50(FILE *param_1,uint *param_2)

{
  size_t sVar1;
  uint local_c;

  sVar1 = fread(&local_c,4,1,param_1);
  if (sVar1 == 1) {
    *param_2 = local_c << 0x18 | (local_c >> 8 & 0xff) << 0x10 | (local_c >> 0x10 & 0xff) << 8 |
               local_c >> 0x18;
  }
  return sVar1 == 1;
}
