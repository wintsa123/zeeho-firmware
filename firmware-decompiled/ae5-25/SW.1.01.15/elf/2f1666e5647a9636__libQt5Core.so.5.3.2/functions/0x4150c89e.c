// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c710，根据条件分支处理，返回处理结果。
// 名称：FUN_4150c89e
// 地址：0x4150c89e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150c89e(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if ((param_1 == param_3) && (param_2 == param_4)) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2;
    if (param_4 <= param_2) {
      iVar1 = param_4;
    }
    if ((iVar1 == 0) || (iVar1 = FUN_4150c710(param_1,param_3,iVar1,param_4,param_4), iVar1 == 0)) {
      iVar1 = param_2 - param_4;
    }
  }
  return iVar1;
}
