// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_4151b59c、FUN_4151bf0e，根据条件分支处理。
// 名称：FUN_4151bfde
// 地址：0x4151bfde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151bfde(QListData *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (**(uint **)param_1 < 2) {
    uVar1 = QListData::append(param_1);
    FUN_4151b59c(uVar1,param_2);
  }
  else {
    uVar1 = FUN_4151bf0e(param_1,0x7fffffff,1,**(uint **)param_1,param_4);
    FUN_4151b59c(uVar1,param_2);
  }
  return;
}
