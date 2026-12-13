// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_ram_02e0a5f0
// 地址：0x2e0a5f0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0a5f0(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  byte *pbVar2;

  *param_3 = 0;
  if (2 < param_2) {
    pbVar2 = param_1 + param_2;
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      if ((bVar1 == 0xff) && ((*param_1 & 0xf0) == 0xf0)) {
        return 0;
      }
      *param_3 = *param_3 + 1;
    } while (param_1 != pbVar2);
  }
  return 0xffffffff;
}
