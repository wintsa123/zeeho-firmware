// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_00013058
// 地址：0x13058
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_00013058(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (*(uint *)*param_1 < 2) {
    uVar2 = *param_2;
    FUN_00012790(uVar2);
    puVar1 = (undefined4 *)QListData::append();
    *puVar1 = uVar2;
    return;
  }
  puVar1 = (undefined4 *)FUN_000129a8(param_1,0x7fffffff,1);
  uVar2 = *param_2;
  *puVar1 = uVar2;
  FUN_00012790(uVar2);
  return;
}
