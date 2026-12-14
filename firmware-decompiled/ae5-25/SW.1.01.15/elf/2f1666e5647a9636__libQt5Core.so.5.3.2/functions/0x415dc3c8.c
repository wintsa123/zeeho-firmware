// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415dc250，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415dc3c8
// 地址：0x415dc3c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415dc3c8(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_2 == 0xb) {
    param_4 = (undefined4 *)*param_4;
    if (param_3 == 0) {
      uVar1 = FUN_415dc250();
      *param_4 = uVar1;
    }
    else {
      *param_4 = 0xffffffff;
    }
  }
  return;
}
