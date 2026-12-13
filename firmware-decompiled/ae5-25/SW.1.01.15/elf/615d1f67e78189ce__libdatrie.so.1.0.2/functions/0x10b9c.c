// 功能：功能未能确认；可见从文件流读取数据的操作。
// 名称：FUN_00010b9c
// 地址：0x10b9c
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

bool FUN_00010b9c(FILE *param_1,undefined2 *param_2)

{
  size_t sVar1;
  undefined1 local_c;
  undefined1 local_b;

  sVar1 = fread(&local_c,2,1,param_1);
  if (sVar1 == 1) {
    *param_2 = CONCAT11(local_c,local_b);
  }
  return sVar1 == 1;
}
