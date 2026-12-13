// 功能：功能未能确认；检查条件 param_3 != 0x6c。
// 名称：FUN_4202caa0
// 地址：0x4202caa0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

uint FUN_4202caa0(int *param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;

  uVar1 = param_2 + 3U & 0xfffffffc;
  if (param_4 == (int *)0x0) {
    uVar1 = *(uint *)(*param_1 + uVar1);
    if (param_3 != 0x6c) {
      uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
              uVar1 >> 0x18;
    }
    return uVar1;
  }
  *param_4 = uVar1 + 4;
  uVar1 = *(uint *)(*param_1 + uVar1);
  if (param_3 != 0x6c) {
    uVar1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
  }
  return uVar1;
}
