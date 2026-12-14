// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009856e、FUN_000985a2、FUN_00098558，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00091b56
// 地址：0x91b56
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00091b56(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0009856e();
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    while (iVar2 = FUN_000985a2(iVar1), iVar2 != 0) {
      (*param_2)(param_1,iVar2,param_3);
    }
    FUN_00098558(iVar1);
    uVar3 = 0;
  }
  return uVar3;
}
