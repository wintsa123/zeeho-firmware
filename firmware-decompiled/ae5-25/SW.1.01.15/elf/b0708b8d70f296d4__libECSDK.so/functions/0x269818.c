// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002697d4、FUN_00269318，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00269818
// 地址：0x269818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00269818(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 local_1c [2];

  local_1c[0] = param_4;
  FUN_002697d4(param_1,local_1c);
  if ((uint)(param_1[1] - *param_1) < 2) {
    return 0;
  }
  if (param_2[1] != *param_2) {
    do {
      uVar1 = FUN_00269318(param_1,param_3,local_1c[0]);
      if (uVar1 == 0xfffffffe) {
        return 1;
      }
      if (param_3 < uVar1) {
        return 2;
      }
      iVar5 = *param_1;
      iVar4 = param_1[1];
      puVar3 = (uint *)*param_2;
      puVar2 = puVar3 + 1;
      *param_2 = (int)puVar2;
      *puVar3 = uVar1;
      if ((uint)(iVar4 - iVar5) < 2) {
        return 0;
      }
    } while ((uint *)param_2[1] != puVar2);
  }
  return 1;
}
