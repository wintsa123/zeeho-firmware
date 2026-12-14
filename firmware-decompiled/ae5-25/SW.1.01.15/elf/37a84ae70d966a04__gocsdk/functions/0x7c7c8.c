// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c724，返回处理结果。
// 名称：FUN_0007c7c8
// 地址：0x7c7c8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c7c8(uint param_1,short param_2,short param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;

  sVar2 = FUN_0007c724(0x1fffffff);
  uVar3 = 0x7fffffff - (((int)sVar2 * (int)param_3 >> 0xf) * 2 + (int)param_2 * (int)sVar2 * 2);
  uVar3 = (int)(short)(uVar3 >> 0x10) * (int)sVar2 +
          ((int)sVar2 * (int)(short)((uVar3 & 0xffff) >> 1) >> 0xf);
  sVar2 = (short)(param_1 >> 0x10);
  sVar1 = (short)((uVar3 & 0x7fffffff) >> 0xf);
  return ((int)sVar1 * (int)sVar2 + ((int)sVar2 * (int)(short)((ushort)uVar3 & 0x7fff) >> 0xf) +
         ((int)sVar1 * (int)(short)((param_1 & 0xffff) >> 1) >> 0xf)) * 8;
}
