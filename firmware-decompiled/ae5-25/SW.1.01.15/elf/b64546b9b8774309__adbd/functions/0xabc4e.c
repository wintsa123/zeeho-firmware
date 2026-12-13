// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000abc4e
// 地址：0xabc4e
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000abc4e(int param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_1 == 0) {
    FUN_00020326(0x28,0x6f,0x43,"ui_lib.c",0x229);
    uVar1 = 0xffffffff;
  }
  else if (param_2 == 1) {
    uVar1 = (uint)((*(uint *)(param_1 + 0x14) & 0x100) != 0);
    if (param_3 == 0) {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) & 0xfffffeff;
    }
    else {
      *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x100;
    }
  }
  else if (param_2 == 2) {
    uVar1 = (uint)((*(uint *)(param_1 + 0x14) & 1) != 0);
  }
  else {
    FUN_00020326(0x28,0x6f,0x6a,"ui_lib.c",0x23c);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
