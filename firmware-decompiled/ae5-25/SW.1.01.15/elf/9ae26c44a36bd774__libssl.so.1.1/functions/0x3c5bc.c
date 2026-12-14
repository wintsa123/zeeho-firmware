// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003c52c，操作全局量 DAT_00071a20、DAT_00071d60，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003c5bc
// 地址：0x3c5bc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0003c5bc(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar4 = *(int *)(*(int *)(param_1 + 0x404) + 0xfc);
  if (iVar4 != -0x1a) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 + 1;
      iVar1 = FUN_0003c52c(param_1,iVar1,param_2,param_3,param_4,param_5);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = iVar2;
    } while (iVar4 + 0x1a != iVar2);
  }
  if (param_6 != 0) {
    puVar3 = &DAT_00071a20;
    do {
      if ((((code *)puVar3[7] != (code *)0x0) && ((param_2 & puVar3[1]) != 0)) &&
         (iVar4 = (*(code *)puVar3[7])(param_1,param_2,*(undefined4 *)(param_3 + 8)), iVar4 == 0)) {
        return 0;
      }
      puVar3 = puVar3 + 8;
      param_3 = param_3 + 0x18;
    } while (puVar3 != &DAT_00071d60);
  }
  return 1;
}
