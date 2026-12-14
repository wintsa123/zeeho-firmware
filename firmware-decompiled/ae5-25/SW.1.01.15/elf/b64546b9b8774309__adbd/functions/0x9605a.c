// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00064e30、FUN_00095fe4、FUN_00064e56，根据条件分支处理，返回处理结果。
// 名称：FUN_0009605a
// 地址：0x9605a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009605a(undefined4 param_1)

{
  int local_c;

  local_c = FUN_00064e30(param_1,0x95ff5,0x96019,0x96019);
  if (local_c == 0) {
    local_c = FUN_00095fe4();
    if (local_c == 0) {
      return 0;
    }
    FUN_00064e56(param_1,local_c,0x95ff5,0x96019,0x96019);
  }
  return local_c;
}
