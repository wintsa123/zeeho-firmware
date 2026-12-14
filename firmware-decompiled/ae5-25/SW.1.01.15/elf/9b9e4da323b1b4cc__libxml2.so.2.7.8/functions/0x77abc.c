// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual，使用字符串 "qualified"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00077abc
// 地址：0x77abc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

bool FUN_00077abc(undefined4 param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;

  iVar2 = xmlStrEqual(param_1,"qualified");
  if (iVar2 == 0) {
    iVar2 = xmlStrEqual(param_1,"unqualified");
    bVar1 = iVar2 == 0;
  }
  else if ((*param_2 & param_3) == 0) {
    *param_2 = *param_2 | param_3;
    bVar1 = false;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
