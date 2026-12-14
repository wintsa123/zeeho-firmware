// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_0009c7b6、FUN_00097402，操作全局量 DAT_000d9a80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00050adc
// 地址：0x50adc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00050adc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (param_1 != 0) {
    puVar2 = (undefined4 *)FUN_00097610(0xc);
    iVar1 = DAT_000d9a80;
    *puVar2 = *(undefined4 *)(DAT_000d9a80 + 0xa8);
    *(undefined4 **)(iVar1 + 0xa8) = puVar2;
    puVar2[1] = param_1;
    uVar3 = FUN_0009c7b6(param_1);
    puVar2[2] = uVar3;
    FUN_00097402();
  }
  return param_1;
}
