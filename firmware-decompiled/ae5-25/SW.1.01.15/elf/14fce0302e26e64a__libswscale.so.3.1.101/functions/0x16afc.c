// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00016afc
// 地址：0x16afc
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00016afc(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6)

{
  uint uVar1;
  uint *puVar3;
  uint *puVar2;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar5 = *param_6;
  iVar7 = param_6[1];
  iVar6 = param_6[2];
  if (0 < param_5) {
    puVar4 = (ushort *)(param_1 + -2);
    puVar2 = param_2;
    do {
      puVar3 = puVar2 + 1;
      uVar1 = *puVar2;
      puVar4 = puVar4 + 1;
      *puVar4 = (ushort)(iVar6 * 0x100 * (uVar1 >> 8 & 0xff) +
                         iVar5 * 0x100 * (uVar1 >> 0x18) + iVar7 * (uVar1 >> 8 & 0xff00) + 0x8010000
                        >> 0x11);
      puVar2 = puVar3;
    } while (param_2 + param_5 != puVar3);
  }
  return;
}
