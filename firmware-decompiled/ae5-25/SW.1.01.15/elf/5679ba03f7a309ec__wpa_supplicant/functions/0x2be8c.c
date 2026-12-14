// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_0002bc0c、FUN_00020f7a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002be8c
// 地址：0x2be8c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002be8c(undefined1 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 extraout_r2;

  iVar1 = FUN_00020e90(param_2 + 8);
  if (iVar1 != 0) {
    FUN_0002bc0c(iVar1,4);
    FUN_0002bc0c(iVar1,9);
    puVar2 = (undefined1 *)FUN_00020f7a(iVar1,3);
    *puVar2 = 0x50;
    puVar2[1] = 0x6f;
    puVar2[2] = 0x9a;
    FUN_0002bc0c(iVar1,0x1a,extraout_r2,0x9a,param_4);
    FUN_0002bc0c(iVar1,1);
    FUN_0002bc0c(iVar1,param_1);
  }
  return iVar1;
}
