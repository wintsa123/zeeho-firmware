// 功能：实现 rtw_if_up：处理相关业务逻辑；调用 ATOMIC_READ，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：rtw_if_up
// 地址：0x26f0c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint rtw_if_up(int param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 4);
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = ATOMIC_READ(*(int *)(param_1 + 0x14) + 8);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x18) & 1;
    }
  }
  return uVar2;
}
