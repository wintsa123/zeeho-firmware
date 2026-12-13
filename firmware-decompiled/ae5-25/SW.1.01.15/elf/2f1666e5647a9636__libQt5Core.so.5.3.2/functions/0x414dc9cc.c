// 功能：功能未能确认；可见对 QListData::append 的调用。
// 名称：FUN_414dc9cc
// 地址：0x414dc9cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dc9cc(QListData *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (**(uint **)param_1 < 2) {
    uVar2 = *param_2;
    FUN_414d5462();
    puVar1 = (undefined4 *)QListData::append(param_1);
    *puVar1 = uVar2;
  }
  else {
    puVar1 = (undefined4 *)
             FUN_414dc92e(param_1,0x7fffffff,1,**(uint **)param_1,param_1,param_2,param_3);
    uVar2 = *param_2;
    *puVar1 = uVar2;
    FUN_414d5462(uVar2);
  }
  return;
}
