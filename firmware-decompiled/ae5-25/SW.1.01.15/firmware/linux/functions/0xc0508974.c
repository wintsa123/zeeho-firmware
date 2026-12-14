// 功能：默认 ahash finup 的收尾阶段：调用底层 final 回调并把结果通过 ahash_restore_req 返回给调用者。
// 名称：ahash_def_finup_finish1
// 地址：0xc0508974
// 组件：Linux
// 反编译器：Ghidra 12.2

int ahash_def_finup_finish1(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 8) = 0xc05089f5;
    param_2 = (**(code **)(*(int *)(param_1 + 0x10) + -0x38))();
    if (param_2 == -0x73) {
      return -0x73;
    }
    if ((param_2 == -0x10) && (*(int *)(param_1 + 0x14) << 0x15 < 0)) {
      return -0x10;
    }
  }
  ahash_restore_req(param_1,param_2);
  return param_2;
}
