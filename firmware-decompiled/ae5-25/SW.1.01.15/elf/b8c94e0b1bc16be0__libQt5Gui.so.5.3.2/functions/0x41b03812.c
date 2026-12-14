// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b037a8、FUN_41b02aa0、QIconEngine::actualSize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b03812
// 地址：0x41b03812
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b03812(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  uVar3 = param_2;
  piVar4 = param_3;
  FUN_41b037a8(param_2);
  iVar1 = FUN_41b02aa0(param_2,param_3);
  if (iVar1 == 0) {
    QIconEngine::actualSize(param_1,param_2,param_3,param_4,param_5,uVar3,piVar4);
  }
  else if ((*(byte *)(iVar1 + 0x14) & 0xf) == 1) {
    iVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = iVar1;
  }
  else {
    iVar2 = *param_3;
    if (param_3[1] <= *param_3) {
      iVar2 = param_3[1];
    }
    if (*(short *)(iVar1 + 0xc) <= iVar2) {
      iVar2 = (int)*(short *)(iVar1 + 0xc);
    }
    *param_1 = iVar2;
    param_1[1] = iVar2;
  }
  return param_1;
}
