// 功能：实现 xmlAutomataNewAllTrans：初始化、分配或创建对象并建立所需关联；调用 FUN_000831d8、FUN_00083234、FUN_0008341c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlAutomataNewAllTrans
// 地址：0x88888
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlAutomataNewAllTrans(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  iVar1 = param_3;
  if (param_3 == 0) {
    iVar1 = FUN_000831d8();
    FUN_00083234(param_1,iVar1);
    *(int *)(param_1 + 0x18) = iVar1;
  }
  if (param_4 == 0) {
    FUN_0008341c(param_1,param_2,0,iVar1,0xffffffff,0x123456);
  }
  else {
    FUN_0008341c(param_1,param_2,0,iVar1,0xffffffff,0x123457);
  }
  if (param_3 == 0) {
    return *(int *)(param_1 + 0x18);
  }
  return param_3;
}
