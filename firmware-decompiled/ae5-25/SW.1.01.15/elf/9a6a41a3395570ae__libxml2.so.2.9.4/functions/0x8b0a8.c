// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlRaiseError，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b0a8
// 地址：0x8b0a8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008b0a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(param_1 + 0x10) = param_3;
  }
  __xmlRaiseError(uVar3,uVar1,uVar2,param_1,param_2,0x10,param_3,2,0,0,param_5,param_6,0,0,0,param_4
                  ,param_5,param_6);
  return;
}
