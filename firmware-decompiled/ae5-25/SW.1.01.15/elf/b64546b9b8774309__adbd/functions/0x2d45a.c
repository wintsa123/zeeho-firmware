// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040e9c、FUN_00040f42、FUN_00040e52，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002d45a
// 地址：0x2d45a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002d45a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_4c [64];
  undefined4 local_c;

  iVar1 = FUN_00040e9c(param_1 + 4,auStack_4c,&local_c);
  if ((((iVar1 == 0) || (iVar1 = FUN_00040f42(param_1 + 4,param_1 + 0x34), iVar1 == 0)) ||
      (iVar1 = FUN_00040e52(param_1 + 4,auStack_4c,local_c), iVar1 == 0)) ||
     (iVar1 = FUN_00040e9c(param_1 + 4,param_2,param_3), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
