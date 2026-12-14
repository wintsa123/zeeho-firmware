// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035d80、FUN_00080db4、FUN_00092080、FUN_0008603c，根据条件分支处理，返回处理结果。
// 名称：FUN_000920de
// 地址：0x920de
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000920de(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;

  uVar3 = FUN_00035d80();
  piVar1 = (int *)uVar3;
  if (piVar1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = piVar1[2];
    if (piVar1[1] == 0) {
      FUN_00080db4(iVar2,(int)((ulonglong)uVar3 >> 0x20),-*piVar1,-*piVar1 >> 0x1f,1,param_2,param_3
                  );
    }
    else {
      FUN_00092080(iVar2,1);
    }
    FUN_0008603c(piVar1);
  }
  return iVar2;
}
