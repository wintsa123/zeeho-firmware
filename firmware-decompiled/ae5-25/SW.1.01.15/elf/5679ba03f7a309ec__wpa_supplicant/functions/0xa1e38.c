// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、completed、FUN_000257a0、FUN_000a0a1e、FUN_00020a34，使用字符串 "DPP: Configuration exchange completed (ok=%d)"，并访问全局量 LAB_000a0ab0_1，根据条件分支处理。
// 名称：FUN_000a1e38
// 地址：0xa1e38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000a1e38(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x8c0);
  if (iVar2 != 0) {
    FUN_000204c8(2,"DPP: Configuration exchange completed (ok=%d)",param_2,param_4,param_1,param_2,
                 param_3);
    FUN_000257a0(0xa1bfd,param_1,0);
    FUN_000257a0(&LAB_000a0ab0_1,param_1,0);
    FUN_000257a0(0xa0a35,param_1,0);
    FUN_000257a0(0xa1bd3,param_1,0);
    if (((param_2 == 0) || (*(byte *)(iVar2 + 8) < 2)) || (*(int *)(iVar2 + 0x50) != 0)) {
      FUN_000a0a1e(param_1);
      if (param_2 == 0) {
        pcVar1 = "DPP-CONF-FAILED ";
      }
      else {
        pcVar1 = "DPP-CONF-SENT ";
      }
      FUN_00020a34(*(undefined4 *)(param_1 + 0x528),3,pcVar1);
      FUN_0002d0bc(*(undefined4 *)(param_1 + 0x8c0));
      *(undefined4 *)(param_1 + 0x8c0) = 0;
    }
    else {
      FUN_000204c8(2,"DPP: Wait for Configuration Result");
      *(undefined4 *)(iVar2 + 0x38c) = 1;
      FUN_000257a0(&LAB_000a0b2c_1,param_1,0);
      FUN_000256e6(2,0,&LAB_000a0b2c_1,param_1,0);
    }
  }
  return;
}
