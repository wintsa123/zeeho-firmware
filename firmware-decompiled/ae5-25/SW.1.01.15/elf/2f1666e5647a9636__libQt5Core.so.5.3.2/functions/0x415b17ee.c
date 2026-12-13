// 功能：功能未能确认；可见对 QListData::insert 的调用。
// 名称：FUN_415b17ee
// 地址：0x415b17ee
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415b17ee(QListData *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (**(uint **)param_1 < 2) {
    uVar2 = *param_3;
    FUN_414d5462();
    puVar1 = (undefined4 *)QListData::insert(param_1,param_2);
    *puVar1 = uVar2;
  }
  else {
    puVar1 = (undefined4 *)FUN_414dc92e(param_1,param_2,1,**(uint **)param_1,param_1,param_2);
    uVar2 = *param_3;
    *puVar1 = uVar2;
    FUN_414d5462(uVar2);
  }
  return;
}
