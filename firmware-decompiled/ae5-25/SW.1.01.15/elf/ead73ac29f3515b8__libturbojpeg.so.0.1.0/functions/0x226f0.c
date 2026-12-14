// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000226f0
// 地址：0x226f0
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_000226f0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int local_1c;

  iVar1 = param_1[5];
  if (iVar1 != 0xcd) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar1;
    (*(code *)*puVar2)();
  }
  uVar3 = param_1[0x1d];
  if (uVar3 <= (uint)param_1[0x23]) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x7b;
    (**(code **)(iVar1 + 4))(param_1,0xffffffff);
    return 0;
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1[0x23];
    puVar2[2] = uVar3;
    (*(code *)*puVar2)(param_1);
  }
  local_1c = 0;
  (**(code **)(param_1[0x6a] + 4))(param_1,param_2,&local_1c,param_3);
  param_1[0x23] = param_1[0x23] + local_1c;
  return local_1c;
}
