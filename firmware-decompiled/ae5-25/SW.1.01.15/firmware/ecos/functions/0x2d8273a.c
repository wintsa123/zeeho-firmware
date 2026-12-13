// 功能：功能未能确认；调用 FUN_ram_02d824b4、FUN_ram_02d10ba6。
// 名称：FUN_ram_02d8273a
// 地址：0x2d8273a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8273a(undefined4 param_1,char *param_2,undefined4 param_3)

{
  *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | 0x4000000;
  if (*param_2 == '\x02') {
    FUN_ram_02d824b4();
  }
  FUN_ram_02d10ba6(param_2 + 0x1e0,param_3,0x128);
  return;
}
