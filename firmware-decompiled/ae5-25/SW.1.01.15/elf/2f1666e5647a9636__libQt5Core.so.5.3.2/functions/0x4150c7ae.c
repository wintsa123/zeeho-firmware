// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150c710，根据条件分支处理，返回处理结果。
// 名称：FUN_4150c7ae
// 地址：0x4150c7ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4150c7ae(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;

  if ((param_2 == param_1) || (param_3 == 0)) {
    bVar1 = true;
  }
  else {
    iVar2 = FUN_4150c710();
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
