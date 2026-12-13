// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02d401b4
// 地址：0x2d401b4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d401b4(int *param_1)

{
  int iVar1;
  uint uVar2;

  while ((uint)param_1[7] < 0x800001) {
    param_1[5] = param_1[5] + 8;
    uVar2 = param_1[6];
    param_1[7] = param_1[7] << 8;
    iVar1 = param_1[10];
    if (uVar2 < (uint)param_1[1]) {
      param_1[6] = uVar2 + 1;
      uVar2 = (uint)*(byte *)(*param_1 + uVar2);
    }
    else {
      uVar2 = 0;
    }
    param_1[10] = uVar2;
    param_1[8] = (~((int)(uVar2 | iVar1 << 8) >> 1) & 0xffU) + param_1[8] * 0x100 & 0x7fffffff;
  }
  return;
}
