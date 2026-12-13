// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_414d5642
// 地址：0x414d5642
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d5642(QListData *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (**(uint **)param_1 < 2) {
    uVar2 = *param_2;
    puVar1 = (undefined4 *)QListData::append(param_1);
    *puVar1 = uVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_414d55ca(param_1,0x7fffffff,1);
    *puVar1 = *param_2;
  }
  return;
}
