// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Outline_Transform、FT_Outline_Translate，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e66c
// 地址：0x1e66c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0001e66c(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  if (param_2 != 0) {
    FT_Outline_Transform(param_1 + 0x14);
  }
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  FT_Outline_Translate(param_1 + 0x14,*param_3,param_3[1],param_4);
  return;
}
