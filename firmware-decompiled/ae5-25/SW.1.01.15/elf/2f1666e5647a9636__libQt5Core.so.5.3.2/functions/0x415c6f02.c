// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_415c667c、FUN_415c6e40，根据条件分支处理。
// 名称：FUN_415c6f02
// 地址：0x415c6f02
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c6f02(QListData *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (**(uint **)param_1 < 2) {
    uVar1 = QListData::append(param_1);
    FUN_415c667c(uVar1,param_2);
  }
  else {
    uVar1 = FUN_415c6e40(param_1,0x7fffffff,1,**(uint **)param_1,param_4);
    FUN_415c667c(uVar1,param_2);
  }
  return;
}
