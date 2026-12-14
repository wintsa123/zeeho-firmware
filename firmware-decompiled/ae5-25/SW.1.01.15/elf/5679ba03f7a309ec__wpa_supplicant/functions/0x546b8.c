// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000546b8
// 地址：0x546b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000546b8(int param_1)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 1) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
      if (iVar2 != 0) {
        return iVar2 != 9;
      }
    }
  }
  return (bool)uVar1;
}
