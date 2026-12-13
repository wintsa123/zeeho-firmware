// 功能：功能未能确认；可见返回表达式 param_1 + 4。
// 名称：FUN_ram_02e6188c
// 地址：0x2e6188c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 * FUN_ram_02e6188c(undefined1 *param_1,uint *param_2)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;

  bVar1 = param_1[3];
  *param_2 = (uint)bVar1;
  uVar2 = CONCAT11(param_1[2],bVar1);
  *param_2 = (uint)uVar2;
  uVar3 = CONCAT12(param_1[1],uVar2);
  *param_2 = (uint)uVar3;
  *param_2 = CONCAT13(*param_1,uVar3);
  return param_1 + 4;
}
