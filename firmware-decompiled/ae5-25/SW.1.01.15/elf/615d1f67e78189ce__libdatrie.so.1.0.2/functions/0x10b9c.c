// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread，根据条件分支处理，读写参数对象字段，返回处理结果。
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
