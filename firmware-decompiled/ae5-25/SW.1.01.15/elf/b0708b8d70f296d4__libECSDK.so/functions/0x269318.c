// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// 名称：FUN_00269318
// 地址：0x269318
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_00269318(undefined4 *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  uint uVar4;

  puVar3 = (ushort *)*param_1;
  uVar2 = (uint)(param_1[1] - (int)puVar3) >> 1;
  if (uVar2 == 0) {
    return 0xfffffffe;
  }
  uVar4 = (uint)*puVar3;
  if ((param_3 & 1) == 0) {
    uVar4 = (uVar4 & 0xff) << 8 | (uint)(*puVar3 >> 8);
  }
  if (uVar4 - 0xd800 < 0x400) {
    if (uVar2 == 1) {
      return 0xfffffffe;
    }
    uVar2 = (uint)puVar3[1];
    if ((param_3 & 1) == 0) {
      uVar2 = (uVar2 & 0xff) << 8 | (uint)(puVar3[1] >> 8);
    }
    if (0x3ff < uVar2 - 0xdc00) {
      return 0xffffffff;
    }
    iVar1 = 2;
    uVar4 = uVar2 + uVar4 * 0x400 + 0xfca02400;
  }
  else {
    if (uVar4 - 0xdc00 < 0x400) {
      return 0xffffffff;
    }
    iVar1 = 1;
  }
  if (uVar4 <= param_2) {
    *param_1 = puVar3 + iVar1;
  }
  return uVar4;
}
