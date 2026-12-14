// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::insert、operator_new、FUN_414e0b1c，根据条件分支处理。
// 名称：FUN_414e0bec
// 地址：0x414e0bec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e0bec(QListData *param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (**(uint **)param_1 < 2) {
    puVar1 = (undefined4 *)QListData::insert(param_1,param_2);
    puVar2 = operator_new(8);
  }
  else {
    puVar1 = (undefined4 *)FUN_414e0b1c(param_1,param_2,1,**(uint **)param_1,param_4);
    puVar2 = operator_new(8);
  }
  uVar3 = param_3[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar3;
  *puVar1 = puVar2;
  return;
}
