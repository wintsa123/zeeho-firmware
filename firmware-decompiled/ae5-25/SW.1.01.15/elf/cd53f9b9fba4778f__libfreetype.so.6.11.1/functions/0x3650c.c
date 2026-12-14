// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_List_Find、FT_Done_Size，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003650c
// 地址：0x3650c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0003650c(int *param_1)

{
  int iVar1;

  iVar1 = FT_List_Find(*(int *)(*param_1 + 500) + 0x6c,param_1[0xb]);
  if (iVar1 != 0) {
    FT_Done_Size(param_1[0xb]);
    param_1[0xb] = 0;
  }
  return;
}
