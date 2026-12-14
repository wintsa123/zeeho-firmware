// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41506e98，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41506f24
// 地址：0x41506f24
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506f24(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;

  if (-1 < (int)(param_2 | param_3)) {
    return;
  }
  uVar4 = param_2;
  uVar1 = param_4;
  if ((int)param_3 < 0) {
    uVar4 = param_3;
    uVar1 = param_2;
  }
  if ((int)param_3 < 0) {
    param_3 = uVar1;
  }
  uVar2 = FUN_41506f24(param_1,*(undefined4 *)
                                (*(int *)(param_1 + 0x28) + uVar4 * 8 +
                                *(int *)(*(int *)(param_1 + 0x28) + 0xc)),param_3);
  uVar3 = FUN_41506f24(param_1,*(undefined4 *)
                                (*(int *)(param_1 + 0x28) + uVar4 * 8 +
                                 *(int *)(*(int *)(param_1 + 0x28) + 0xc) + 4),param_3);
  FUN_41506e98(param_1,uVar2,uVar3,param_4);
  return;
}
