// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fwrite、png_error，使用字符串 "Write Error"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_420664a8
// 地址：0x420664a8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_420664a8(int param_1,void *param_2,size_t param_3)

{
  size_t sVar1;

  if ((param_1 != 0) &&
     (sVar1 = fwrite(param_2,1,param_3,*(FILE **)(param_1 + 0x1a8)), param_3 != sVar1)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Write Error");
  }
  return;
}
