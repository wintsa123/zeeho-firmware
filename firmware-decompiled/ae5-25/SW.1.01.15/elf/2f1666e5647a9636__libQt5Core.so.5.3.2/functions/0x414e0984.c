// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_414e090c，根据条件分支处理。
// 名称：FUN_414e0984
// 地址：0x414e0984
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e0984(QListData *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (**(uint **)param_1 < 2) {
    uVar2 = *param_2;
    puVar1 = (undefined4 *)QListData::append(param_1);
    *puVar1 = uVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_414e090c(param_1,0x7fffffff,1);
    *puVar1 = *param_2;
  }
  return;
}
