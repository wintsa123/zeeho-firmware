// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_41530860，根据条件分支处理，返回处理结果。
// 名称：FUN_4153166e
// 地址：0x4153166e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4153166e(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    if (param_3 == 0) {
      iVar1 = FUN_41530a3a(param_1,6,param_2,0,0xb,0,0,param_4);
    }
    else {
      iVar1 = FUN_41530860(param_1,0x4019,param_2,0,0xb,0,0x200,param_3);
    }
  }
  return iVar1;
}
