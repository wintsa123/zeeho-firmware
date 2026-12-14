// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af78a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b6d046
// 地址：0x41b6d046
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6d046(uint *param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;

  uVar7 = *param_1;
  uVar10 = (uVar7 & 0xffffff) >> 0x10;
  uVar8 = (uVar7 & 0xffff) >> 8;
  if (uVar7 >> 0x18 == 0xff) {
    uVar10 = (uint)*(byte *)(param_6 + uVar10);
    uVar8 = (uint)*(byte *)(param_6 + uVar8);
    uVar7 = (uint)*(byte *)(param_6 + (uVar7 & 0xff));
    iVar3 = ((param_2 & 0xffffff) >> 0x10) * (param_3 - uVar10);
    iVar2 = ((param_2 & 0xffff) >> 8) * (param_4 - uVar8);
    iVar1 = (param_2 & 0xff) * (param_5 - uVar7);
    uVar7 = (uint)*(byte *)(param_7 + (iVar1 + (iVar1 >> 8) + 0x80 >> 8) + uVar7) |
            (uint)*(byte *)(param_7 + (iVar2 + (iVar2 >> 8) + 0x80 >> 8) + uVar8) << 8 |
            (uint)*(byte *)(param_7 + (iVar3 + (iVar3 >> 8) + 0x80 >> 8) + uVar10) << 0x10 |
            0xff000000;
  }
  else {
    iVar1 = FUN_41af78a6(param_2);
    iVar6 = 0xff - iVar1;
    iVar4 = iVar1 * (uint)*(byte *)(param_7 + param_3);
    iVar11 = uVar10 * iVar6;
    iVar3 = iVar6 * (uVar7 >> 0x18);
    iVar2 = iVar1 * (uint)*(byte *)(param_7 + param_4);
    iVar9 = uVar8 * iVar6;
    iVar6 = iVar6 * (uVar7 & 0xff);
    iVar5 = iVar1 * (uint)*(byte *)(param_7 + param_5);
    uVar7 = (iVar1 + (iVar3 + (iVar3 >> 8) + 0x80 >> 8)) * 0x1000000 |
            ((iVar4 + (iVar4 >> 8) + 0x80 >> 8) + (iVar11 + (iVar11 >> 8) + 0x80 >> 8)) * 0x10000 |
            (iVar5 + (iVar5 >> 8) + 0x80 >> 8) + (iVar6 + (iVar6 >> 8) + 0x80 >> 8) |
            ((iVar2 + (iVar2 >> 8) + 0x80 >> 8) + (iVar9 + (iVar9 >> 8) + 0x80 >> 8)) * 0x100;
  }
  *param_1 = uVar7;
  return;
}
