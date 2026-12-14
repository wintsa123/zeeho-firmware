// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de0da6、FUN_ram_02de10ca、FUN_ram_02d7f3a0、FUN_ram_02d7f408、FUN_ram_02de386e，操作全局量 LAB_ram_02de3986，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02de390a
// 地址：0x2de390a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de390a(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [4];

  local_2c = 0;
  *param_4 = 0;
  FUN_ram_02de0da6(param_1,&local_2c);
  if (local_2c == 0) {
    FUN_ram_02de10ca(param_1,&local_2c);
    if (local_2c == 0) {
      FUN_ram_02d7f3a0(*(undefined4 *)(param_1 + 0x8ac),&local_28,auStack_24);
      if (local_28 - 1U < 2) {
        *param_4 = 2;
        FUN_ram_02d7f408(*(undefined4 *)(param_1 + 0x8ac));
        return 0;
      }
      return 0;
    }
    if (param_3 != 0) {
      return 0;
    }
    iVar1 = FUN_ram_02de386e(param_1);
    if ((iVar1 != 0) ||
       (((*(uint *)(param_1 + 0x140) & 2) != 0 && ((*(uint *)(param_1 + 0x140) & 1) == 0)))) {
      uVar2 = 2;
      goto LAB_ram_02de3986;
    }
  }
  else {
    if (param_3 != 0) {
      return 0;
    }
    if (local_2c != 2) {
      if (local_2c != 1) {
        return 0;
      }
      *param_4 = 1;
      iVar1 = FUN_ram_02de386e(param_1);
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 0x9e0) = 0;
        *param_4 = 3;
        *(undefined4 *)(param_1 + 0xadc) = 0;
        return 0;
      }
      return 0;
    }
    *(undefined4 *)(param_1 + 0x9e0) = 0;
  }
  uVar2 = 3;
LAB_ram_02de3986:
  *param_4 = uVar2;
  return 0;
}
