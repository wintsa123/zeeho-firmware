// 功能：功能未能确认；检查 *pbVar1 与掩码 0xc0 按位与的结果是否为零。
// 名称：FUN_001b1a98
// 地址：0x1b1a98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b1a98(int param_1,uint param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_3;
  while( true ) {
    if (param_2 < uVar2 + 1) {
      return 2;
    }
    pbVar1 = (byte *)(param_1 + uVar2);
    uVar3 = (uint)*pbVar1;
    if ((uVar3 & 0xc0) == 0xc0) {
      if (param_2 < uVar2 + 2) {
        return 2;
      }
      *param_3 = uVar2 + 2;
      return 0;
    }
    uVar2 = uVar3 + uVar2 + 1;
    if ((*pbVar1 & 0xc0) != 0) {
      return 1;
    }
    if (param_2 < uVar2) break;
    *param_3 = uVar2;
    if (uVar3 == 0) {
      return 0;
    }
  }
  return 2;
}
