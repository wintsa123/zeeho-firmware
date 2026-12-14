// 功能：实现 __sanitizer_ptr_cmp：处理相关业务逻辑；调用 FUN_000d624c、FUN_000d6814，操作全局量 DAT_0015ae98，根据条件分支处理。
// 名称：__sanitizer_ptr_cmp
// 地址：0xd7f30
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_ptr_cmp(int param_1,int param_2)

{
  int iVar1;

  if ((DAT_0015ae98 == 0) ||
     (((DAT_0015ae98 == 1 && (param_2 == 0 || param_1 == 0)) ||
      (iVar1 = FUN_000d624c(param_1,param_2), iVar1 == 0)))) {
    return;
  }
  FUN_000d6814();
  return;
}
