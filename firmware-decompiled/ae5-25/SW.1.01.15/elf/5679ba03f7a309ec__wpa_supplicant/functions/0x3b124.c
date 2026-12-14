// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、completed、FUN_000257a0、FUN_00020f40、FUN_000256e6，使用字符串 "DPP: Waiting for CSR"，并访问全局量 LAB_0003b15c，根据条件分支处理。
// 名称：FUN_0003b124
// 地址：0x3b124
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003b124(int param_1,int param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0xf88);
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x3a0);
    if (iVar4 == param_2) {
      cVar1 = *(char *)(iVar3 + 0xaa4);
      if ((cVar1 != '\0') && (param_3 != 0)) {
        FUN_000204c8(2,"DPP: Waiting for CSR",param_3,cVar1,param_1,param_2);
        goto LAB_0003b15c;
      }
      FUN_000204c8(2,"DPP: Configuration exchange completed (ok=%d)",param_3,cVar1,param_1,param_2);
      FUN_000257a0(0x3af3d,param_1,0);
      FUN_000257a0(&LAB_000391e4_1,param_1,0);
      FUN_000257a0(0x39115,param_1,0);
      if ((param_3 != 0) &&
         (((1 < *(byte *)(iVar3 + 8) && (*(int *)(iVar3 + 0x50) == 0)) &&
          (*(int *)(iVar3 + 0x38c) == 0)))) {
        FUN_000204c8(2,"DPP: Wait for Configuration Result");
        *(undefined4 *)(iVar3 + 0x38c) = 1;
        *(undefined4 *)(iVar3 + 0x3a0) = 0;
        FUN_00020f40(param_2);
        FUN_000257a0(&LAB_000391ac_1,param_1,0);
        FUN_000256e6(2,0,&LAB_000391ac_1,param_1,0);
        return;
      }
      FUN_000c7c1c(param_1);
      FUN_0003a934(param_1);
      if (param_3 == 0) {
        pcVar2 = "DPP-CONF-FAILED ";
      }
      else {
        pcVar2 = "DPP-CONF-SENT ";
      }
      FUN_00020a34(param_1,3,pcVar2);
      FUN_0002d0bc(*(undefined4 *)(param_1 + 0xf88));
      *(undefined4 *)(param_1 + 0xf88) = 0;
    }
    else {
      FUN_000204c8(2,&LAB_000fe072_1,param_3,param_4,param_1,param_2);
    }
  }
  iVar4 = param_2;
LAB_0003b15c:
  FUN_00020f40(iVar4);
  return;
}
