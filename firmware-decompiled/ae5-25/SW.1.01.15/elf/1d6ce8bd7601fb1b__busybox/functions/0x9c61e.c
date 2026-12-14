// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c3ae、FUN_0008a560、FUN_0009c450、FUN_0009c61c、FUN_0008a7d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009c61e
// 地址：0x9c61e
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009c61e(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  if (param_1[0x13] < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0009c3ae();
  }
  uVar2 = FUN_0008a560(param_1);
  uVar3 = (*(code *)param_1[3])(param_1);
  if (iVar1 != 0) {
    FUN_0009c450(param_1);
  }
  if (-1 < *param_1 << 0x1f) {
    FUN_0009c61c(param_1);
    piVar4 = (int *)FUN_0008a7d4();
    iVar1 = param_1[0xd];
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x38) = param_1[0xe];
    }
    iVar5 = param_1[0xe];
    if (iVar5 != 0) {
      *(int *)(iVar5 + 0x34) = iVar1;
    }
    if ((int *)*piVar4 == param_1) {
      *piVar4 = iVar5;
    }
    FUN_0008a7e8();
    FUN_0008603c(param_1[0x18]);
    FUN_0008603c(param_1);
  }
  return uVar2 | uVar3;
}
