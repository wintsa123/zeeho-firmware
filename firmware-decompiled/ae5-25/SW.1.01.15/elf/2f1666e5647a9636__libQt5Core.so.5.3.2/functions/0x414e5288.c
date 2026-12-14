// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d5462、QListData::append、FUN_414e51ea，根据条件分支处理。
// 名称：FUN_414e5288
// 地址：0x414e5288
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e5288(QListData *param_1,undefined4 *param_2,undefined4 param_3)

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
             FUN_414e51ea(param_1,0x7fffffff,1,**(uint **)param_1,param_1,param_2,param_3);
    uVar2 = *param_2;
    *puVar1 = uVar2;
    FUN_414d5462(uVar2);
  }
  return;
}
