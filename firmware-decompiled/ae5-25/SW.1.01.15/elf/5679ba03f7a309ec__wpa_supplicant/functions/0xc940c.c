// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000257a0、FUN_000256e6，使用字符串 "Setting authentication timeout: %d sec %d use…"，并访问全局量 LAB_000cae44_1，根据条件分支处理。
// 名称：FUN_000c940c
// 地址：0xc940c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c940c(int param_1,undefined4 param_2,undefined4 param_3)

{
  if ((*(int *)(*(int *)(param_1 + 0xcc) + 0x14) != 0) || ((*(uint *)(param_1 + 0x2e0) & 0x10) == 0)
     ) {
    FUN_00020a34(param_1,2,"Setting authentication timeout: %d sec %d usec",param_2,param_3,param_2)
    ;
    FUN_000257a0(&LAB_000cae44_1,param_1,0);
    *(undefined4 *)(param_1 + 0xf80) = param_2;
    FUN_000256e6(param_2,param_3,&LAB_000cae44_1,param_1,0);
  }
  return;
}
