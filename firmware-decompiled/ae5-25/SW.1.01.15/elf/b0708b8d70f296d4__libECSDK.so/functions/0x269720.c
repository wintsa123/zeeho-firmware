// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002695d8、FUN_0026942c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00269720
// 地址：0x269720
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00269720(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if ((-1 < param_4 << 0x1e) || (iVar1 = FUN_002695d8(param_2), iVar1 != 0)) {
    if ((uint *)*param_1 == (uint *)param_1[1]) {
      return 0;
    }
    uVar2 = *(uint *)*param_1;
    while( true ) {
      if (param_3 < uVar2) {
        return 2;
      }
      iVar1 = FUN_0026942c(param_2);
      if (iVar1 == 0) break;
      iVar1 = *param_1;
      iVar3 = iVar1 + 4;
      *param_1 = iVar3;
      if (param_1[1] == iVar3) {
        return 0;
      }
      uVar2 = *(uint *)(iVar1 + 4);
    }
  }
  return 1;
}
