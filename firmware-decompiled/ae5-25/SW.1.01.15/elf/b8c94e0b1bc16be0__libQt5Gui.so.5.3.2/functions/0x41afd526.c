// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41afd4f4、FUN_41afd4d6、FUN_41afd37e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41afd526
// 地址：0x41afd526
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41afd526(int *param_1,undefined4 param_2,int *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2c;
  int *piStack_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  FUN_41afd4f4();
  if (param_1[3] < param_4) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))(param_3);
    }
    uVar1 = 0;
  }
  else {
    FUN_41afd4d6(param_1,param_1[3] - param_4);
    local_2c = 0;
    uStack_20 = 0;
    local_1c = 0;
    piStack_28 = param_3;
    local_24 = param_4;
    iVar2 = FUN_41afd37e(param_1 + 2,param_2,&local_2c);
    param_1[4] = param_1[4] + param_4;
    *(int *)(iVar2 + 0xc) = iVar2 + 8;
    iVar3 = *param_1;
    iVar4 = iVar2 + 0xc;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 0xc) = iVar4;
    }
    *(int *)(iVar2 + 0x1c) = iVar3;
    *param_1 = iVar4;
    if (param_1[1] == 0) {
      param_1[1] = iVar4;
    }
    uVar1 = 1;
  }
  return uVar1;
}
