// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008c5c4、FUN_000986b4，操作全局量 LAB_00098b56_1，根据条件分支处理，返回处理结果。
// 名称：FUN_000867a8
// 地址：0x867a8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000867a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  local_14 = -1;
  local_1c = param_2;
  uStack_18 = param_1;
  FUN_0008c5c4(&LAB_00098b56_1,&local_1c);
  iVar1 = local_14;
  uVar3 = 0;
  if (local_14 != 0) {
    if (0 < local_14) {
      piVar2 = (int *)FUN_000986b4();
      *piVar2 = iVar1;
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
