// 功能：bcm20704 补丁 0xd1b5a，优先检查 +0x10 回调，回退路径依据输入是否为零及是否在 ±16 内处理变化量，比较上下界后保存新旧字节值。返回宽度待核。
// 名称：FUN_00079294
// 地址：0x79294
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm20704 补丁 0xd1b5a。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00079294(int param_1,int param_2,undefined4 param_3,byte param_4)

{
  byte *pbVar1;
  char *pcVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  byte bVar7;
  ushort uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;

  pcVar6 = _DAT_000d1c90;
  pbVar5 = _DAT_000d1c8c;
  pbVar4 = _DAT_000d1c88;
  pbVar3 = _DAT_000d1c80;
  pcVar2 = _DAT_000d1c7c;
  pbVar1 = _DAT_000d1c78;
  if (*(code **)(_DAT_000d1c64 + 0x10) == (code *)0x0) {
    uVar12 = (uint)param_4;
    if (((param_1 == 0) || (param_1 < -0x10)) || (0x10 < param_1)) {
      uVar12 = 0x200;
    }
    else {
      iVar11 = *_DAT_000d1c84 - param_1;
      if (*_DAT_000d1c7c == '\0') {
        uVar9 = (uint)*_DAT_000d1c80 + (param_1 * 10 >> 2);
        uVar10 = (uint)*_DAT_000d1c88;
        if (((int)uVar9 < (int)(uint)*_DAT_000d1c88) ||
           (uVar10 = (uint)*_DAT_000d1c8c, (int)(uint)*_DAT_000d1c8c < (int)uVar9)) {
          uVar9 = uVar10;
        }
        *_DAT_000d1c80 = *_DAT_000d1c78;
        *pbVar1 = (byte)uVar9;
        *pcVar6 = (char)iVar11;
        *pcVar2 = '\x01';
      }
      else if (iVar11 != *_DAT_000d1c90) {
        param_2 = *_DAT_000d1c84 * 1000;
        bVar7 = func_0x0002a402((uint)*_DAT_000d1c80,*_DAT_000d1c78,*_DAT_000d1c90 * 1000,
                                iVar11 * 1000,param_2,param_3,uVar12);
        uVar10 = (uint)bVar7;
        if (uVar10 == *pbVar1) {
          if (param_1 < 1) {
            uVar10 = uVar10 - 1;
          }
          else {
            uVar10 = uVar10 + 1;
          }
        }
        if (((int)uVar10 < (int)(uint)*pbVar4) || ((int)(uint)*pbVar5 < (int)uVar10)) {
          uVar12 = 0x100;
        }
        else {
          *pbVar3 = *pbVar1;
          *pbVar1 = (byte)uVar10;
          *pcVar6 = (char)iVar11;
        }
      }
      bVar7 = *pbVar1;
      *(uint *)*_DAT_000d1c94 = (uint)bVar7;
      if (*_DAT_000d1c98 == '\x01') {
        *(uint *)*_DAT_000d1c9c = (uint)bVar7;
      }
    }
    uVar8 = (ushort)CONCAT31((int3)(uVar12 >> 8),*pbVar1);
  }
  else {
    uVar8 = (**(code **)(_DAT_000d1c64 + 0x10))(param_1);
  }
  return CONCAT44(param_2,(uint)uVar8);
}
