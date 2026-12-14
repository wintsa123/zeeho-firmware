// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a790、FUN_0002a67c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002a7e0
// 地址：0x2a7e0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a7e0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  FUN_0002a790(param_2);
  iVar7 = *param_2;
  iVar6 = *(int *)(iVar7 + 4);
  iVar3 = iVar6 * 0xc + iVar7 + *(int *)(iVar7 + 0xc);
  uVar4 = *(undefined4 *)(iVar3 + -4);
  uVar1 = *(undefined4 *)(iVar3 + -8);
  *param_1 = *(undefined4 *)(iVar3 + -0xc);
  param_1[1] = uVar1;
  param_1[2] = uVar4;
  uVar2 = iVar6 - 1;
  uVar1 = 0;
  uVar5 = *(uint *)(iVar7 + 8) & 0x7fffffff;
  if ((int)uVar5 < (int)uVar2) {
    uVar1 = 8;
    uVar5 = uVar2;
  }
  else if ((-1 < *(char *)(iVar7 + 0xb)) && ((int)uVar2 < (int)uVar5 >> 1)) {
    uVar1 = 8;
    uVar5 = uVar2;
  }
  FUN_0002a67c(param_2,uVar2,uVar5,uVar1);
  return param_1;
}
