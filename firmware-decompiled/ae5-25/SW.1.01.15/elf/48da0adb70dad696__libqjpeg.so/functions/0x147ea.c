// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00014660、QListData::append、FUN_00014772，根据条件分支处理。
// 名称：FUN_000147ea
// 地址：0x147ea
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void FUN_000147ea(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(uint *)*param_1 < 2) {
    uVar2 = *param_2;
    FUN_00014660(uVar2);
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = uVar2;
    return;
  }
  puVar1 = (undefined4 *)FUN_00014772(param_1,0x7fffffff,1);
  uVar2 = *param_2;
  *puVar1 = uVar2;
  FUN_00014660(uVar2);
  return;
}
