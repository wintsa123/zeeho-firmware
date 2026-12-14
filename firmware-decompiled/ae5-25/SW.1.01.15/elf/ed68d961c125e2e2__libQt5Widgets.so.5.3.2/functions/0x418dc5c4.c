// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::insert、FUN_418dc526、operator_new、FUN_418d75b6，根据条件分支处理。
// 名称：FUN_418dc5c4
// 地址：0x418dc5c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418dc5c4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 *puVar2;

  if (*(uint *)*param_1 < 2) {
    puVar2 = (undefined4 *)QListData::insert((int)param_1);
  }
  else {
    puVar2 = (undefined4 *)FUN_418dc526(param_1,param_2,1);
  }
  pvVar1 = operator_new(0x18);
  FUN_418d75b6(pvVar1,param_3);
  *puVar2 = pvVar1;
  return;
}
