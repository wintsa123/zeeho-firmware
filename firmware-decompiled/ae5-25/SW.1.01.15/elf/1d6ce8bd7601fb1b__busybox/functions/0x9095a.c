// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097164、FUN_000986b4、FUN_0001c150，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0009095a
// 地址：0x9095a
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009095a(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = param_1;
  local_1c = param_2;
  while( true ) {
    iVar1 = FUN_00097164(param_1,param_2,param_3);
    if (-1 < iVar1) {
      return iVar1;
    }
    piVar2 = (int *)FUN_000986b4();
    if (*piVar2 != 0xb) break;
    local_1c = CONCAT22(local_1c._2_2_,1);
    local_20 = param_1;
    FUN_0001c150(&local_20,1,0xffffffff);
  }
  return iVar1;
}
