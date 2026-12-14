// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e2b0、FUN_000c64dc、FUN_000204c8、FUN_00020f40，使用字符串 "DPP: Could not find pending GAS response"，并访问全局量 LAB_00039f52，根据条件分支处理。
// 名称：FUN_00039f08
// 地址：0x39f08
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00039f08(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_0002e2b0(param_2,param_2 + 0x9e,*(undefined2 *)(*(int *)(param_2 + 0xc) + 0xc),
                       *(undefined4 *)(param_2 + 0xe0),1,param_2,param_3);
  if (iVar1 == 0) {
LAB_00039f52:
    uVar2 = 0xffffffff;
  }
  else {
    if (param_3 == 0) {
      iVar3 = FUN_000c64dc(*param_1,*(undefined4 *)(param_2 + 0xac0),iVar1);
      if (iVar3 < 0) {
        FUN_000204c8(2,"DPP: Could not find pending GAS response");
        FUN_00020f40(iVar1);
        goto LAB_00039f52;
      }
      *(int *)(param_2 + 0x3a0) = iVar1;
    }
    else {
      *(int *)(param_2 + 0x3a4) = iVar1;
    }
    uVar2 = 0;
  }
  return uVar2;
}
