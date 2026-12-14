// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00059a04
// 地址：0x59a04
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00059a04(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;

  uVar5 = param_1[1];
  uVar3 = 2 - uVar5;
  if ((int)uVar3 < 1) {
    uVar3 = *param_1;
    uVar7 = 0;
  }
  else {
    if (uVar3 == 0x20) {
      uVar7 = 0;
    }
    else {
      uVar7 = *param_1 << (uVar3 & 0xff);
    }
    uVar3 = FUN_00099df8();
    uVar5 = param_1[1] + 0x20;
    *param_1 = uVar3;
  }
  uVar5 = uVar5 - 2;
  param_1[1] = uVar5;
  uVar1 = uVar5 & 0xff;
  uVar2 = 0;
  uVar8 = 0;
  do {
    uVar4 = 8 - uVar5;
    iVar6 = uVar2 * 0x100;
    uVar9 = 0;
    if ((int)uVar4 < 1) {
      uVar2 = *param_1;
    }
    else {
      if (uVar4 != 0x20) {
        uVar2 = *param_1;
      }
      uVar9 = 0;
      if (uVar4 != 0x20) {
        uVar9 = uVar2 << (uVar4 & 0xff);
      }
      uVar2 = FUN_00099df8(param_1 + 2);
      uVar5 = param_1[1] + 0x20;
      *param_1 = uVar2;
    }
    uVar5 = uVar5 - 8;
    bVar10 = uVar8 != ((uVar3 >> uVar1 | uVar7) & 3);
    param_1[1] = uVar5;
    uVar2 = iVar6 + ((uVar2 >> (uVar5 & 0xff) | uVar9) & 0xff);
    uVar8 = uVar8 + 1;
  } while (bVar10);
  return uVar2;
}
