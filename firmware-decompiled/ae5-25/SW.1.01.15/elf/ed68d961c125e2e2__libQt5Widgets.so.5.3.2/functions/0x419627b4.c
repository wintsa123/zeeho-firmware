// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_419627b4
// 地址：0x419627b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419627b4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  if (*(uint *)*param_1 < 2) {
    puVar3 = (undefined4 *)QListData::append();
  }
  else {
    puVar3 = (undefined4 *)FUN_4196271a(param_1,0x7fffffff,1);
  }
  puVar1 = operator_new(0xc);
  uVar2 = *param_2;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  *puVar3 = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar4;
  puVar1[2] = uVar5;
  return;
}
