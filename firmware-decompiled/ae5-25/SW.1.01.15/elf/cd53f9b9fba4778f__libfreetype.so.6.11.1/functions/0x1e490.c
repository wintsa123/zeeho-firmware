// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FT_Get_Gasp
// 地址：0x1e490
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Get_Gasp(int param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;

  if ((param_1 == 0) || (-1 < *(int *)(param_1 + 8) << 0x1c)) {
    return 0xffffffff;
  }
  if (*(ushort *)(param_1 + 0x21e) != 0) {
    puVar2 = *(ushort **)(param_1 + 0x220);
    puVar3 = puVar2 + (uint)*(ushort *)(param_1 + 0x21e) * 2;
    do {
      if (param_2 <= *puVar2) {
        uVar1 = (uint)puVar2[1];
        if (*(short *)(param_1 + 0x21c) == 0) {
          uVar1 = uVar1 & 3;
        }
        return uVar1;
      }
      puVar2 = puVar2 + 2;
    } while (puVar2 < puVar3);
  }
  return 0xffffffff;
}
