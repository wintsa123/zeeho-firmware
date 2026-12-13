// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e49e0
// 地址：0x3e49e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e49e0(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  byte *pbVar4;

  if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x38) + 0x8e) << 0x1a) < 0) {
    return;
  }
  pbVar4 = param_1;
  uVar1 = (*_DAT_3c400001)(*(undefined4 *)(param_1 + 0x78),0xff1ee019);
  if (param_1[0xe5] == uVar1) goto LAB_003e4a84;
  param_1[0xe5] = (byte)uVar1;
  (*_DAT_3c400001)(param_1,*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) != '\0',0x2d,1
                   ,uVar1,0,pbVar4);
  if ((*(ushort *)(param_1 + 0xec) & 1) == 0) goto LAB_003e4a84;
  (**(code **)((uint)*param_1 * 8 + 0x3a880001))(param_1);
  if (*param_1 == 1) {
    bVar2 = param_1[0xe0] * '\b' + 2;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) != '\0') goto LAB_003e4a5a;
LAB_003e4a78:
    uVar3 = 0;
  }
  else {
    bVar2 = param_1[0xe0] | 0x28;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0xed) == '\0') goto LAB_003e4a78;
LAB_003e4a5a:
    uVar3 = 1;
  }
  (*_DAT_3c400001)(param_1,uVar3,0x24,1,bVar2,0);
LAB_003e4a84:
  (*_DAT_3d4c0001)(param_1,param_2,param_3);
  (*_DAT_39980001)(*(undefined4 *)(param_1 + 0x78));
  return;
}
