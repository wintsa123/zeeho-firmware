// 功能：功能未能确认；可见对 QListData::insert 的调用。
// 名称：FUN_419135c8
// 地址：0x419135c8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419135c8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (*(uint *)*param_1 < 2) {
    puVar2 = (undefined4 *)QListData::insert((int)param_1);
  }
  else {
    puVar2 = (undefined4 *)FUN_4191352a(param_1,param_2,1);
  }
  puVar1 = operator_new(0x14);
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  *puVar1 = *param_3;
  puVar1[1] = uVar3;
  puVar1[2] = uVar4;
  puVar1[3] = uVar5;
  uVar3 = param_3[4];
  *puVar2 = puVar1;
  puVar1[4] = uVar3;
  return;
}
