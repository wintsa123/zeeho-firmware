// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，操作全局量 LAB_ram_02dc7ff6、LAB_ram_02dc7fda，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc7f8e
// 地址：0x2dc7f8e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc7f8e(byte *param_1,int param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int unaff_gp;

  iVar4 = *(int *)(unaff_gp + -0x1e1a8);
  pbVar10 = *(byte **)(iVar4 + 0x30);
  pbVar3 = *(byte **)(iVar4 + 0x2c);
  uVar1 = (uint)*(ushort *)(iVar4 + 0x3a);
  if (param_6 == 0) {
    uVar1 = uVar1 + 1;
  }
  iVar8 = 0;
  param_3 = param_3 + (uint)*(ushort *)(iVar4 + 0x36) + uVar1 * *(int *)(unaff_gp + -0x1fd78);
  uVar7 = 0;
  uVar5 = 0;
  uVar1 = 0;
LAB_ram_02dc7ff6:
  if (uVar5 < 0x18) goto LAB_ram_02dc7fda;
  goto LAB_ram_02dc7ffa;
LAB_ram_02dc7fda:
  pbVar6 = param_1 + 1;
  param_2 = param_2 + -1;
  uVar1 = uVar1 | (uint)*param_1 << (0x18 - uVar5 & 0x1f);
  uVar5 = uVar5 + 8;
  param_1 = pbVar6;
  if (pbVar10 <= pbVar6) {
    param_1 = pbVar3;
  }
  if (param_2 == 0) {
LAB_ram_02dc7ffa:
    if (uVar1 < 0x40000000) {
      if (uVar1 < 0x10000000) {
        if (uVar1 < 0x4000000) {
          if (uVar1 < 0x1000000) {
            uVar9 = param_4 - uVar7;
          }
          else {
            uVar9 = uVar1 >> 0x12;
          }
          iVar4 = 0x10;
        }
        else {
          uVar9 = uVar1 >> 0x16;
          iVar4 = 0xc;
        }
      }
      else {
        uVar9 = uVar1 >> 0x1a;
        iVar4 = 8;
      }
    }
    else {
      uVar9 = uVar1 >> 0x1e;
      iVar4 = 4;
    }
    uVar2 = uVar1 >> (0x20U - iVar4 & 0x1f);
    uVar5 = uVar5 - iVar4;
    uVar1 = uVar1 << iVar4;
    FUN_ram_02d10b6c(param_3 + uVar7,uVar2 & 3,uVar9);
    uVar7 = uVar7 + uVar9;
    if (param_4 < uVar7) {
      return;
    }
    if (uVar7 == param_4) {
      uVar1 = uVar1 << (uVar5 & 7);
      uVar5 = uVar5 - (uVar5 & 7);
      iVar8 = iVar8 + 1;
      param_3 = param_3 + *(int *)(unaff_gp + -0x1fd78) * 2;
      if (param_5 <= iVar8) {
        return;
      }
      uVar7 = 0;
    }
  }
  goto LAB_ram_02dc7ff6;
}
