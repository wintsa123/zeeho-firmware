// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c96c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007c918
// 地址：0x7c918
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_0007c918(short *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = FUN_0007c96c(param_1,param_2,param_2);
  if (param_2 == 0) {
    iVar3 = 0;
  }
  else {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + ((int)*param_1 * (int)*param_1 >> (uVar1 & 0xff));
      param_1 = param_1 + 1;
    } while (iVar2 != param_2);
  }
  *param_3 = uVar1;
  return iVar3;
}
