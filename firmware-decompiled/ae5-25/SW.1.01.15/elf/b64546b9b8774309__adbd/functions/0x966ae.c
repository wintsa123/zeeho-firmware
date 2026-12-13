// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_000966ae
// 地址：0x966ae
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_000966ae(int param_1)

{
  if (param_1 != 0) {
    FUN_0002963a(param_1 + 8,1,0x1c,"dso_lib.c",0xbe);
  }
  else {
    FUN_00020326(0x25,0x72,0x43,"dso_lib.c",0xba);
  }
  return param_1 != 0;
}
