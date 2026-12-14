// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0019dd4c
// 地址：0x19dd4c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019dd4c(int param_1)

{
  int iVar1;
  uint uVar2;

  *(undefined4 *)(param_1 + 0x5c) = 0;
  if ((*(uint *)(param_1 + 0x48) & 2) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  if (uVar2 < *(uint *)(param_1 + 0x4c)) {
    if ((*(code **)(param_1 + 0x18) == (code *)0x0) ||
       (iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x20),0,0,0,0), iVar1 == -1)
       ) {
      return 2;
    }
    if ((iVar1 < -1) || (2 < iVar1)) {
      return 1;
    }
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  *(uint *)(param_1 + 0x4c) = uVar2;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return 0;
}
