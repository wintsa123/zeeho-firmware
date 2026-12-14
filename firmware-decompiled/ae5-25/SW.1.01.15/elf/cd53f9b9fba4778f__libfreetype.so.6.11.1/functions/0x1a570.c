// 功能：实现 FT_Tan：处理相关业务逻辑；调用 FUN_000183dc、FT_DivFix。
// 名称：FT_Tan
// 地址：0x1a570
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Tan(undefined4 param_1)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0xdbd95b;
  uStack_c = 0;
  FUN_000183dc(&local_10,&uStack_c,param_1);
  FT_DivFix(uStack_c,local_10);
  return;
}
