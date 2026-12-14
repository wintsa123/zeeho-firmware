// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005fdbc、FUN_0005ee88，操作全局量 LAB_000615dc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000615b0
// 地址：0x615b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000615b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x8c);
  *param_4 = 0;
  if (iVar2 < 8) {
    if (5 < iVar2) {
LAB_000615dc:
      uVar1 = FUN_0005fdbc(param_1 + 0xc4,param_3,0,param_1 + 0x134,param_4);
      *param_4 = 1;
      return uVar1;
    }
  }
  else if (iVar2 == 10) goto LAB_000615dc;
  iVar2 = FUN_0005ee88(param_3,param_2,param_1 + 0x134);
  return (uint)(iVar2 != 0);
}
