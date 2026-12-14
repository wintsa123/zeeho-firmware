// 功能：实现 rtw_is_adapter_up：检查条件或比较数据并返回判断结果；调用 ATOMIC_READ，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_is_adapter_up
// 地址：0x2abb0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_is_adapter_up(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else if (*(char *)(*(int *)(param_1 + 0x4558) + 0x24) == '\x01') {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x46bc) != 0) {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
