// 功能：功能未能确认；可见返回表达式 uVar2 & 0xffff。
// 名称：FUN_00013684
// 地址：0x13684
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00013684(ushort *param_1,int param_2,uint param_3)

{
  ushort *puVar1;
  uint uVar2;

  for (puVar1 = param_1; 0 < (int)param_1 + (param_2 - (int)puVar1); puVar1 = puVar1 + 1) {
    param_3 = param_3 + *puVar1;
  }
  uVar2 = (param_3 >> 0x10) + (param_3 & 0xffff);
  uVar2 = (uVar2 >> 0x10) + (uVar2 & 0xffff);
  if (uVar2 == 0xffff) {
    uVar2 = 0;
  }
  return uVar2 & 0xffff;
}
