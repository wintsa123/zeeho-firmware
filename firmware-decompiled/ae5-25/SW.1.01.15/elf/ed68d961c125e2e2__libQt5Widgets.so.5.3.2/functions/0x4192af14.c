// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4192ed6e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192af14
// 地址：0x4192af14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192af14(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int extraout_r3;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = param_2;
  if (*(int *)(*(int *)(param_1 + 0x2c0) + 0xc) != 0) {
    iVar1 = *(int *)(param_1 + 0x338);
    iVar4 = 0;
    iVar5 = *(int *)(iVar1 + 4);
    for (iVar2 = 0; iVar2 < iVar5; iVar2 = iVar2 + 1) {
      iVar1 = FUN_4192ed6e(param_1,iVar2,param_3,iVar1,param_4);
      if (iVar1 == 0) {
        iVar4 = iVar4 + 1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
      if (param_2 <= iVar4) {
        return iVar3;
      }
      iVar1 = extraout_r3;
      param_3 = extraout_r2;
    }
  }
  return iVar3;
}
