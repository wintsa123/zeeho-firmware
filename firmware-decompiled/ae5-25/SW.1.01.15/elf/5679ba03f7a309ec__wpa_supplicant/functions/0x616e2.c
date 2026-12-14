// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40、FUN_00060e68、FUN_00020fe8、FUN_000610fe，操作全局量 LAB_000616f4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000616e2
// 地址：0x616e2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000616e2(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;

  puVar1 = *(uint **)(param_1 + 0x18);
  if (param_2 == 0) {
    FUN_00020f40();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  else {
    if (puVar1 != (uint *)0x0) {
      if (*puVar1 < param_3) {
        FUN_00020f40();
        *(undefined4 *)(param_1 + 0x18) = 0;
      }
      else {
        puVar1[1] = 0;
        FUN_00060e68();
        if (*(int *)(param_1 + 0x18) != 0) goto LAB_000616f4;
      }
    }
    iVar2 = FUN_00020fe8(param_2,param_3);
    *(int *)(param_1 + 0x18) = iVar2;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
LAB_000616f4:
  *(undefined4 *)(param_1 + 0x14) = 1;
  FUN_000610fe(param_1);
  return 0;
}
