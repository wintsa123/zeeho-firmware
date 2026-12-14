// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000906a8、FUN_0008bab0、FUN_0007cb64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096c80
// 地址：0x96c80
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;
  undefined8 uVar4;

  uVar4 = FUN_000906a8();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  uVar3 = extraout_r2;
  if (((param_1 != iVar1) && (*(char *)(iVar1 + -1) == '>')) &&
     (uVar4 = FUN_0008bab0(param_1,0x3c), uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20),
     uVar3 = extraout_r2_00, (int)uVar4 != 0)) {
    param_1 = (int)uVar4 + 1;
    *(undefined1 *)(iVar1 + -1) = 0;
  }
  FUN_0007cb64(param_1,uVar2,uVar3,param_4);
  return;
}
