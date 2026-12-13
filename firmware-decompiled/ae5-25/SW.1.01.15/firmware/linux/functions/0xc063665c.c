// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：inet_proto_csum_replace4
// 地址：0xc063665c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_proto_csum_replace4(ushort *param_1,int param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;

  if ((*(byte *)(param_2 + 0x65) & 3) == 3) {
    if (param_5 != 0) {
      uVar1 = ~param_3 + (uint)*param_1 + param_4 + (uint)CARRY4(~param_3,(uint)*param_1);
      if (uVar1 < param_4) {
        uVar1 = uVar1 + 1;
      }
      *param_1 = (ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 << 0x10) >> 0x10);
      return;
    }
  }
  else {
    param_3 = ~param_3;
    uVar1 = (uint)CARRY4(~(uint)*param_1,param_3) + ~(uint)*param_1 + param_3 + param_4;
    if (uVar1 < param_4) {
      uVar1 = uVar1 + 1;
    }
    *param_1 = ~(ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 << 0x10) >> 0x10);
    if ((*(byte *)(param_2 + 0x65) & 3) == 2) {
      param_5 = param_5 & 1;
    }
    else {
      param_5 = 0;
    }
    if (param_5 != 0) {
      uVar1 = param_3 + ~*(uint *)(param_2 + 0x6c) + param_4 +
              (uint)CARRY4(param_3,~*(uint *)(param_2 + 0x6c));
      if (uVar1 < param_4) {
        uVar1 = uVar1 + 1;
      }
      *(uint *)(param_2 + 0x6c) = ~uVar1;
      return;
    }
  }
  return;
}
