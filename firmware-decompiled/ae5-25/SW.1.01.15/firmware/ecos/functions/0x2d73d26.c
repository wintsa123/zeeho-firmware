// 功能：功能未能确认；调用 FUN_ram_02d10b6c、FUN_ram_02e6c14e。
// 名称：FUN_ram_02d73d26
// 地址：0x2d73d26
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d73d26(int param_1,int param_2)

{
  if ((param_2 == 0) || (param_1 == 0)) {
    return;
  }
  FUN_ram_02d10b6c(param_1,0,0x21);
  FUN_ram_02e6c14e(param_1,param_2,0x20);
  return;
}
