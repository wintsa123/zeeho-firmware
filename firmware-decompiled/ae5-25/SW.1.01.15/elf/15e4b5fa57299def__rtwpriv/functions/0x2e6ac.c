// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e04c、FUN_0002e672，操作全局量 LAB_0002e6e6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002e6ac
// 地址：0x2e6ac
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0002e6ac(int param_1,undefined4 param_2,undefined4 *param_3,code *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = param_2;
  while( true ) {
    iVar1 = FUN_0002e04c(param_2,param_3);
    if (iVar1 < 0) break;
    if (iVar1 == 0) goto LAB_0002e6e6;
    param_3 = (undefined4 *)(param_3[1] & 0xfffffffe);
  }
  iVar1 = FUN_0002e6ac(param_1,param_2,*param_3,param_4,param_5,uVar2);
  if (iVar1 == param_1 + 4) {
LAB_0002e6e6:
    iVar1 = (*param_4)(param_1,param_3,param_5);
    if (iVar1 == 0) {
      FUN_0002e672(param_1,param_3[1] & 0xfffffffe,param_4,param_5);
      return;
    }
  }
  return;
}
