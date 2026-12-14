// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00054846、timeout、FUN_000257a0、FUN_000256e6，使用字符串 "Set timeout (state=%s): %u.%06u sec"，并访问全局量 DAT_0010f6bc，根据条件分支处理。
// 名称：FUN_000548e4
// 地址：0x548e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000548e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;

  if (*(uint *)(param_1 + 4) < 0xd) {
    puVar1 = *(undefined **)(&DAT_0010f6bc + *(uint *)(param_1 + 4) * 4);
  }
  else {
    puVar1 = &DAT_000f6aa1;
  }
  FUN_00054846(param_1,"Set timeout (state=%s): %u.%06u sec",puVar1,param_2,param_3,param_2);
  FUN_000257a0(&LAB_00056ed8_1,param_1,0);
  FUN_000256e6(param_2,param_3,&LAB_00056ed8_1,param_1,0);
  return;
}
