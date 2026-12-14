// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0ee，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006551a
// 地址：0x6551a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006551a(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002e0ee(param_1 + 4,param_2 + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002e0ee(param_1 + 0x18,param_2 + 0x18);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar1 = FUN_0002e0ee(param_1 + 0x2c,param_2 + 0x2c);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
