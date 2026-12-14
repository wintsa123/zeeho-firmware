// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e65716、FUN_ram_02e649b4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e63492
// 地址：0x2e63492
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e63492(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xc);
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  *puVar1 = 0x16;
  if (param_4 == 0x2004) {
    puVar1 = (undefined4 *)FUN_ram_02e65716();
    uVar2 = FUN_ram_02e649b4(uVar2,param_5,*(undefined4 *)(param_5 + 4));
    *puVar1 = uVar2;
  }
  puVar1 = (undefined4 *)FUN_ram_02e65716();
  return *puVar1;
}
