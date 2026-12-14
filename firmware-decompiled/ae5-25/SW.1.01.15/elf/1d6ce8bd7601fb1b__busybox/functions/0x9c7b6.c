// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0009c450、FUN_000986b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c7b6
// 地址：0x9c7b6
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009c7b6(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x4c) < 0) {
    iVar3 = *(int *)(param_1 + 0x3c);
  }
  else {
    iVar2 = FUN_0009c3ae();
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar2 != 0) {
      FUN_0009c450(param_1);
    }
  }
  if (iVar3 < 0) {
    iVar3 = -1;
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 9;
  }
  return iVar3;
}
