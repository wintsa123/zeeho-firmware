// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150694c、FUN_41507cda，使用字符串 "met internal limit"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41507d9c
// 地址：0x41507d9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41507d9c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x38);
  if ((iVar2 < (int)param_2) && (*(uint *)(param_1 + 0x38) = param_2, 0xe < (int)param_2)) {
    FUN_4150694c(param_1,"met internal limit");
    return 0;
  }
  uVar1 = FUN_41507cda(param_1,param_2 | 0x20000,iVar2,param_4);
  return uVar1;
}
