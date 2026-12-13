// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_4151284e
// 地址：0x4151284e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4151284e(QListData *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (**(uint **)param_1 < 2) {
    puVar1 = (undefined4 *)QListData::append(param_1);
    puVar2 = operator_new(8);
  }
  else {
    puVar1 = (undefined4 *)FUN_4151278c(param_1,0x7fffffff,1);
    puVar2 = operator_new(8);
  }
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  FUN_414d5462();
  *puVar1 = puVar2;
  return;
}
