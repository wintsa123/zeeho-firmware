// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0006df06
// 地址：0x6df06
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0006df06(int param_1)

{
  if (param_1 != 0) {
    FUN_0002963a(param_1 + 0x58,1,0x1e,"eng_list.c",0x1af);
  }
  else {
    FUN_00020326(0x26,0xbe,0x43,"eng_list.c",0x1ac);
  }
  return param_1 != 0;
}
