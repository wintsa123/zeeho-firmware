// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4198abf2、FUN_4198ae18，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4198af9e
// 地址：0x4198af9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4198af9e(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar4 = param_4;
  iVar1 = FUN_4198abf2();
  if ((iVar1 != 0) &&
     ((((*(float *)(param_1 + 0x2c) != 0.0 || (*(float *)(param_1 + 0x30) != 0.0)) ||
       (*(int *)(*(int *)(param_1 + 0x10) + 0x44) == 2)) ||
      (*(int *)(*(int *)(param_1 + 0x10) + 0x48) == 2)))) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    *(undefined4 *)(param_1 + 0x5c) = uVar3;
    *(undefined4 *)(param_1 + 0x60) = uVar2;
    *(undefined4 *)(param_1 + 100) = uVar3;
    *(undefined4 *)(param_1 + 0x68) = param_3;
    *(undefined4 *)(param_1 + 0x6c) = param_4;
    *(undefined4 *)(param_1 + 0x70) = param_3;
    *(undefined4 *)(param_1 + 0x74) = param_4;
    FUN_4198ae18(param_1,1,(undefined4 *)(param_1 + 0x60),(undefined4 *)(param_1 + 0x58),uVar4);
  }
  return 0;
}
