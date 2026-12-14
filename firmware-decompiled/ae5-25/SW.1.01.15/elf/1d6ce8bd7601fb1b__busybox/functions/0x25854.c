// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b3e0、FUN_000977d8、FUN_0009ea74，操作全局量 DAT_000a2c28、LAB_00025872，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025854
// 地址：0x25854
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00025854(int *param_1)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;

  uVar2 = 0;
  if (*param_1 == 0) {
    param_1 = &DAT_000a2c28;
  }
  do {
    iVar1 = FUN_0001b3e0(*param_1);
    if (iVar1 < 0) {
LAB_00025872:
      uVar2 = 1;
    }
    else {
      FUN_000977d8(iVar1,1);
      if (iVar1 != 0) {
        FUN_0009ea74(iVar1);
      }
      if (extraout_r1 < 0) goto LAB_00025872;
    }
    param_1 = param_1 + 1;
    if (*param_1 == 0) {
      return uVar2;
    }
  } while( true );
}
