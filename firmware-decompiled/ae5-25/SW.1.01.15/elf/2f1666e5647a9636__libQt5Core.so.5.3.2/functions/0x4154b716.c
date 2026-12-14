// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41782d3c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4154b716
// 地址：0x4154b716
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4154b716(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if (param_2 != 0) {
    puVar3 = param_3;
    for (iVar2 = 0; iVar2 != param_4; iVar2 = iVar2 + 1) {
      iVar1 = param_3[2];
      if (iVar1 == 0x1c) {
        iVar1 = 0;
      }
      if ((code *)(&DAT_41782d3c)[iVar1 * 2] != (code *)0x0) {
        (*(code *)(&DAT_41782d3c)[iVar1 * 2])
                  (iVar1,param_1,*param_3,param_3[1],param_5,param_2,puVar3);
      }
      param_3 = param_3 + 4;
    }
  }
  return;
}
