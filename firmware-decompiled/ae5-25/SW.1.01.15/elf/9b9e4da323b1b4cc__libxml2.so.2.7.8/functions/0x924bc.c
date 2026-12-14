// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理。
// 名称：FUN_000924bc
// 地址：0x924bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000924bc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    iVar1 = param_1[3];
    if (iVar1 == 0) {
      uVar2 = param_1[1];
    }
    else {
      uVar2 = 0;
    }
    param_1[9] = param_1[9] + 1;
    uVar3 = *param_1;
  }
  __xmlRaiseError(iVar1,uVar2,uVar3,0,param_2,0x12,param_3,2,0,0,param_5,param_6,0,0,0,param_4,
                  param_5,param_6);
  return;
}
