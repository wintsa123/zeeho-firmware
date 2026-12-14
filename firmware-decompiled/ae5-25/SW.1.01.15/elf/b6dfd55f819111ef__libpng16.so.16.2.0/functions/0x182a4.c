// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error、FUN_0001828c，使用字符串 "internal error: array alloc"，根据条件分支处理，返回处理结果。
// 名称：FUN_000182a4
// 地址：0x182a4
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000182a4(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (((int)param_2 < 1) || (param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal error: array alloc");
  }
  if ((int)((ulonglong)param_3 * (ulonglong)param_2 >> 0x20) == 0) {
    uVar1 = FUN_0001828c(param_1,param_3 * param_2,param_3,param_4);
    return uVar1;
  }
  return 0;
}
