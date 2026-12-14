// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f7c8、FUN_0005f884、FUN_0002e0ee、FUN_0008c6c2、FUN_0005f82e，根据条件分支处理，读写参数对象字段，反编译提示：通过 *param_1 + 0x80 处的函数指针间接调用。
// 名称：FUN_000668da
// 地址：0x668da
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000668da(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;

  local_14 = 0;
  FUN_0005f7c8(param_7);
  uVar1 = FUN_0005f884(param_7);
  iVar2 = FUN_0005f884(param_7);
  if ((((((iVar2 != 0) && (iVar3 = FUN_0002e0ee(uVar1,param_2), iVar3 != 0)) &&
        (iVar3 = (**(code **)(*param_1 + 0x80))(param_1,param_3,param_3,param_6,param_7), iVar3 != 0
        )) && ((iVar3 = (**(code **)(*param_1 + 0x80))(param_1,param_4,param_4,param_5,param_7),
               iVar3 != 0 &&
               (iVar3 = (**(code **)(*param_1 + 0x80))(param_1,iVar2,param_3,param_4,param_7),
               iVar3 != 0)))) &&
      ((iVar3 = FUN_0008c6c2(param_4,param_4,param_3), iVar3 != 0 &&
       ((iVar3 = (**(code **)(*param_1 + 0x84))(param_1,param_4,param_4,param_7), iVar3 != 0 &&
        (iVar3 = (**(code **)(*param_1 + 0x80))(param_1,param_3,param_4,uVar1,param_7), iVar3 != 0))
       )))) && (iVar2 = FUN_0008c6c2(param_3,param_3,iVar2), iVar2 != 0)) {
    local_14 = 1;
  }
  FUN_0005f82e(param_7);
  return local_14;
}
