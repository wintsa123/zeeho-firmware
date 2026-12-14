// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e504c、FUN_000e510c、FUN_000e0fd4、size、FUN_000ed68c，使用字符串 "modules_.size() > 0"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000ec23c
// 地址：0xec23c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ec23c(int param_1)

{
  FUN_000e504c(param_1 + 0x14);
  FUN_000e510c(param_1 + 0x24);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_000e0fd4("modules_.size() > 0");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  *(undefined1 *)(param_1 + 0x34) = 1;
  return;
}
