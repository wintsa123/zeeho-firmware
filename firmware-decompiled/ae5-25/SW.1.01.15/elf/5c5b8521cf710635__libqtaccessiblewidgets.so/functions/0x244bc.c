// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::append、FUN_0002442a，根据条件分支处理。
// 名称：FUN_000244bc
// 地址：0x244bc
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void FUN_000244bc(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(uint *)*param_1 < 2) {
    uVar2 = *param_2;
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = uVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_0002442a(param_1,0x7fffffff,1);
    *puVar1 = *param_2;
  }
  return;
}
