// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00082a50、FUN_00020d7e，使用字符串 "section:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00082d3e
// 地址：0x82d3e
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00082d3e(undefined4 *param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_00082a50(0,param_1[2]);
  if (iVar1 != 0) {
    *param_2 = iVar1;
  }
  else {
    FUN_00020d7e(6,"section:",*param_1,",name:",param_1[1],",value:",param_1[2]);
  }
  return iVar1 != 0;
}
