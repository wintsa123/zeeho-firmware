// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004f390，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004f3d8
// 地址：0x4f3d8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0004f3d8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;

  if (param_1[3] == 0) {
    return;
  }
  iVar3 = 0;
  uVar4 = 0;
  do {
    uVar4 = uVar4 + 1;
    puVar1 = (undefined4 *)(param_1[0x30] + iVar3);
    iVar3 = iVar3 + 0xc;
    uVar5 = FUN_0004f390(*puVar1,param_2,*param_1);
    uVar2 = param_1[3];
    *param_3 = uVar5;
    param_3 = param_3 + 1;
  } while (uVar4 < uVar2);
  return;
}
