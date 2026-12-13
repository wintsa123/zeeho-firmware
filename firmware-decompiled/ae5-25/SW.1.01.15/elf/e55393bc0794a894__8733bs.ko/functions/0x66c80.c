// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：os_memcmp_const
// 地址：0x66c80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

byte os_memcmp_const(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;

  if (param_3 == 0) {
    return 0;
  }
  pbVar3 = (byte *)(param_1 + -1);
  pbVar2 = (byte *)(param_2 + -1);
  bVar1 = 0;
  do {
    pbVar3 = pbVar3 + 1;
    pbVar2 = pbVar2 + 1;
    bVar1 = bVar1 | *pbVar3 ^ *pbVar2;
  } while (pbVar3 != (byte *)(param_3 + -1 + param_1));
  return bVar1;
}
