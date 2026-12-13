// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xf80 处的操作。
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
