// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b67bb0、FUN_41b7062c、FUN_41b706aa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b6ec68
// 地址：0x41b6ec68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b6ec68(uint *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int local_30;
  int local_2c;

  uVar10 = (param_3 & 0xffffff) >> 0x10;
  uVar9 = (param_3 & 0xffff) >> 8;
  uVar6 = param_3 & 0xff;
  if (param_4 == 0xff) {
    param_1 = param_1 + -1;
    for (iVar11 = 0; iVar11 < param_2; iVar11 = iVar11 + 1) {
      param_1 = param_1 + 1;
      uVar1 = *param_1;
      uVar7 = (uVar1 & 0xffffff) >> 0x10;
      uVar8 = (uVar1 & 0xffff) >> 8;
      iVar5 = uVar7 * uVar10;
      uVar3 = uVar6 * (uVar1 & 0xff);
      iVar4 = uVar9 * uVar8;
      FUN_41b67bb0(uVar1 >> 0x18,param_3 >> 0x18,
                   ((uVar1 & 0xff) + uVar6) - ((uVar3 >> 7) + uVar3 * 2 + 0x80 >> 8));
      uVar1 = FUN_41b7062c((uVar7 + uVar10) - ((iVar5 >> 7) + iVar5 * 2 + 0x80 >> 8),
                           (uVar8 + uVar9) - ((iVar4 >> 7) + iVar4 * 2 + 0x80 >> 8));
      *param_1 = uVar1;
    }
  }
  else {
    local_2c = 0xff - param_4;
    local_30 = param_4;
    for (iVar11 = 0; iVar11 < param_2; iVar11 = iVar11 + 1) {
      uVar1 = *param_1;
      uVar7 = (uVar1 & 0xffffff) >> 0x10;
      uVar8 = (uVar1 & 0xffff) >> 8;
      iVar5 = uVar7 * uVar10;
      uVar3 = uVar6 * (uVar1 & 0xff);
      iVar4 = uVar9 * uVar8;
      FUN_41b67bb0(uVar1 >> 0x18,param_3 >> 0x18,
                   ((uVar1 & 0xff) + uVar6) - ((uVar3 >> 7) + uVar3 * 2 + 0x80 >> 8));
      uVar2 = FUN_41b7062c((uVar7 + uVar10) - ((iVar5 >> 7) + iVar5 * 2 + 0x80 >> 8),
                           (uVar8 + uVar9) - ((iVar4 >> 7) + iVar4 * 2 + 0x80 >> 8));
      FUN_41b706aa(&local_30,param_1,uVar2);
      param_1 = param_1 + 1;
    }
  }
  return;
}
