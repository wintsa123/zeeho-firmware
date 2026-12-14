// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023138、FUN_0002697c、FUN_00023468、FUN_00043696，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007b8cc
// 地址：0x7b8cc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007b8cc(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = (undefined4 *)0x0;
  if ((param_3 < 0) || (iVar1 = FUN_00023138(param_1[1],param_3), iVar1 != 0)) {
    if (param_6 != 0) {
      puVar2 = (undefined4 *)FUN_0002697c();
      if (puVar2 == (undefined4 *)0x0) {
        return 0;
      }
      puVar2[2] = param_6;
      local_c = puVar2 + 2;
      *puVar2 = param_7;
      if (*param_1 == 1) {
        local_10 = 0x10;
      }
      else {
        local_10 = 4;
      }
      FUN_00023468(param_1[3],local_10,puVar2);
    }
    iVar1 = FUN_00043696(param_1[2],param_2,param_4,param_5);
    if (iVar1 == 0) {
      if (local_c != (undefined4 *)0x0) {
        *local_c = 0;
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
