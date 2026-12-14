// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000352e4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ea22
// 地址：0x7ea22
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_0007ea22(int param_1,undefined1 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uStack_14;

  uStack_14 = (uint)param_2 & 0xffffff;
  if ((*(int *)(param_1 + 0x5fc) != 0) &&
     ((*(int *)(param_1 + 0x608) != 0 || (*(int *)(param_1 + 0x60c) != 0)))) {
    iVar2 = *(int *)(param_1 + 0x618);
    if (iVar2 == 0x50) {
      iVar2 = *(int *)(param_1 + 0x614);
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        uVar3 = 3;
      }
    }
    else if (iVar2 == 0xa0) {
      uVar3 = 2;
    }
    else {
      if (iVar2 != 0x28) {
        return param_2;
      }
      uVar3 = 0;
    }
    iVar1 = *(int *)(param_1 + 0x610);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x5f8);
    }
    iVar2 = FUN_000352e4(iVar1,(int)&uStack_14 + 2,param_3,iVar2,param_1);
    if ((iVar2 == 2) &&
       ((*(int *)(param_1 + 0x614) == 0 ||
        (iVar2 = FUN_000352e4(*(int *)(param_1 + 0x614),(int)&uStack_14 + 3), iVar2 == 2)))) {
      *param_2 = 0xc4;
      param_2[1] = 5;
      param_2[2] = 0xc2;
      param_2[3] = 3;
      param_2[4] = uVar3;
      param_2[5] = uStack_14._2_1_;
      param_2[6] = uStack_14._3_1_;
      param_2 = param_2 + 7;
    }
  }
  return param_2;
}
