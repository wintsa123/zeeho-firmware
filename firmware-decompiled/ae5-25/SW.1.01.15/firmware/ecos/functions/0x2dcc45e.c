// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26292、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dcc45e
// 地址：0x2dcc45e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02dcc45e(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined8 uVar3;

  if (param_1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (*(char *)(param_1 + 1) == '\0') {
      return 1;
    }
    if ((param_3 != 0xffffffff) || (param_4 != -1)) {
      uVar3 = FUN_ram_02e26292();
      uVar3 = FUN_ram_02d10d20(uVar3,0x5a,0);
      uVar1 = param_3 - (int)uVar3;
      return CONCAT44((param_4 - (int)((ulonglong)uVar3 >> 0x20)) - (uint)(param_3 < uVar1),uVar1);
    }
    uVar2 = 0;
  }
  return CONCAT44(uVar2,uVar2);
}
