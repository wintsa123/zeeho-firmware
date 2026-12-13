// 功能：功能未能确认；检查条件 param_3 < 1。
// 名称：FUN_ram_02d383fe
// 地址：0x2d383fe
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d383fe(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 < 1) {
    return;
  }
  FUN_ram_02d34952(param_1,param_2,(uint)(byte)(&DAT_ram_02e89634)[param_3] + param_4,8);
  return;
}
