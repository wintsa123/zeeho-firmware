// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0007c244
// 地址：0x7c244
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007c244(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 in_d0;

  *(undefined8 *)(param_1 + 2) = in_d0;
  param_1[8] = param_2;
  param_1[7] = param_3;
  *param_1 = &PTR_FUN_000afa80;
  param_1[10] = param_2 + 0x20;
  uVar1 = FUN_0006fb60(0x1080,0x10);
  param_1[0xb] = uVar1;
  uVar1 = FUN_0006fb60(0x1080,0x10);
  param_1[0xc] = uVar1;
  uVar1 = FUN_0006fb60(0x1080,0x10);
  param_1[0xd] = uVar1;
  iVar2 = FUN_0006fb60(param_1[10] << 2,0x10);
  param_1[0xe] = iVar2;
  param_1[0x10] = iVar2;
  param_1[0x11] = iVar2 + 0x40;
  FUN_0007c204(param_1);
  memset((void *)param_1[0xb],0,0x1080);
  memset((void *)param_1[0xc],0,0x1080);
  memset((void *)param_1[0xd],0,0x1080);
  FUN_0007be08(param_1);
  return param_1;
}
