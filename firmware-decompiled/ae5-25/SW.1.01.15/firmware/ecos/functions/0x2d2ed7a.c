// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2eb80、FUN_ram_02e6a0cc、FUN_ram_02d2ebc0、FUN_ram_02e6a23e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d2ed7a
// 地址：0x2d2ed7a
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d2ed7a(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;

  if (((((param_1 == 48000) || (param_1 == 24000)) || (param_1 == 16000)) ||
      ((param_1 == 12000 || (param_1 == 8000)))) &&
     ((param_2 - 1U < 2 && ((param_3 - 0x800U < 2 || (param_3 == 0x803)))))) {
    FUN_ram_02d2eb80(param_2);
    iVar1 = FUN_ram_02e6a0cc();
    if (iVar1 == 0) {
      if (param_4 != (int *)0x0) {
        *param_4 = -7;
        return 0;
      }
    }
    else {
      iVar2 = FUN_ram_02d2ebc0(iVar1,param_1,param_2,param_3);
      if (param_4 != (int *)0x0) {
        *param_4 = iVar2;
      }
      if (iVar2 == 0) {
        return iVar1;
      }
      FUN_ram_02e6a23e(iVar1);
    }
  }
  else if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  return 0;
}
