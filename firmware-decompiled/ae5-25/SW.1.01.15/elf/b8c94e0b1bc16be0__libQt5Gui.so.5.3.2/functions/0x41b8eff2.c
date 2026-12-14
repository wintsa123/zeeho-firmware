// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_41b8ef7a、operator_new、FUN_41b8ef2c，根据条件分支处理。
// 名称：FUN_41b8eff2
// 地址：0x41b8eff2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8eff2(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;

  if (*(uint *)*param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append();
  }
  else {
    puVar1 = (undefined4 *)FUN_41b8ef7a(param_1,0x7fffffff,1);
  }
  pvVar2 = operator_new(0x5c);
  FUN_41b8ef2c(pvVar2,param_2);
  *puVar1 = pvVar2;
  return;
}
