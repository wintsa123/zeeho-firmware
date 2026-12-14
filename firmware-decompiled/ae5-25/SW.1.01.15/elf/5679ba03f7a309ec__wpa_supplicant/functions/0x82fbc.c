// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000257a0、FUN_000256e6，使用字符串 "EAPOL: enable timer tick"，并访问全局量 LAB_0008366a_1，根据条件分支处理。
// 名称：FUN_00082fbc
// 地址：0x82fbc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00082fbc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_000204c8(2,"EAPOL: enable timer tick",param_3,param_4,param_1,param_2,param_3);
    FUN_000257a0(&LAB_0008366a_1,0,param_1);
    iVar1 = FUN_000256e6(1,0,&LAB_0008366a_1,0,param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
  }
  return;
}
