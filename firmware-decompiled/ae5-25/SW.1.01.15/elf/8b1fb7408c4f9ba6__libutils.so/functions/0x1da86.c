// 功能：功能未能确认；可见循环处理逻辑。
// 名称：strzcmp16
// 地址：0x1da86
// 组件：libutils.so
// 反编译器：Ghidra 12.2

uint strzcmp16(ushort *param_1,uint param_2,ushort *param_3,uint param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  ushort *puVar4;

  puVar3 = param_3;
  puVar4 = param_1;
  while ((puVar4 < param_1 + param_2 && (puVar3 < param_3 + param_4))) {
    uVar1 = *puVar4;
    uVar2 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
    if ((uint)uVar1 - (uint)uVar2 != 0) {
      return (uint)uVar1 - (uint)uVar2;
    }
  }
  if (param_2 < param_4) {
    return -(uint)*puVar3;
  }
  if (param_2 == param_4) {
    return 0;
  }
  return (uint)*puVar4;
}
