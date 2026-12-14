// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000499fc、FUN_00049fb0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004a364
// 地址：0x4a364
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a364(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  if ((param_2[10] == 0) && (param_2[9] != 0 || param_2[8] != 0)) {
    FUN_000499fc(param_2);
  }
  iVar7 = *param_1;
  iVar3 = (iVar7 << 2) >> 8;
  iVar1 = param_2[2];
  uVar8 = param_1[1] << 2;
  iVar5 = (param_1[1] << 2) >> 8;
  param_2[8] = 0;
  if (param_2[3] <= iVar3) {
    iVar3 = param_2[3];
  }
  param_2[9] = 0;
  param_2[10] = 0;
  if (iVar3 < iVar1) {
    iVar4 = iVar1 + -1;
    iVar2 = iVar1;
  }
  else {
    iVar4 = iVar3;
    iVar2 = iVar3 - iVar1;
  }
  if (iVar3 < iVar1) {
    iVar2 = -1;
  }
  param_2[1] = iVar5 - param_2[4];
  uVar6 = uVar8 & 0xffffff00;
  *param_2 = iVar2;
  param_2[0x12] = uVar6;
  FUN_00049fb0(param_2,iVar4,iVar5,uVar6,param_4);
  param_2[0x10] = iVar7 << 2;
  param_2[0x11] = uVar8;
  return 0;
}
