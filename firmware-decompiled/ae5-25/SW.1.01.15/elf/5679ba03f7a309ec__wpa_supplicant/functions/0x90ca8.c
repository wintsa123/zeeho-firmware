// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b3e40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00090ca8
// 地址：0x90ca8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00090ca8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if ((param_2 == 0) || (param_5 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_000b3e40(param_2,6,param_3,param_4,param_1,param_2,param_3,param_4);
    uVar3 = 0;
    while( true ) {
      iVar1 = *(int *)(param_1 + 0x5d4);
      uVar2 = 0;
      if (iVar1 == 0) break;
      if (*(uint *)(param_1 + 0x5d8) <= uVar3) {
        return 0;
      }
      iVar1 = (**(code **)(iVar1 + uVar3 * 8))
                        (*(undefined4 *)(iVar1 + uVar3 * 8 + 4),param_2,param_3,param_4,param_5,
                         param_6,param_7);
      if (0 < iVar1) {
        return 1;
      }
      uVar3 = uVar3 + 1;
    }
  }
  return uVar2;
}
