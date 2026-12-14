// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000cb248，使用字符串 "Removing interface %s"，并访问全局量 LAB_000cb1fa，根据条件分支处理。
// 名称：FUN_000cb1e8
// 地址：0xcb1e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000cb1e8(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *param_1;
  if (*param_1 == param_2) {
    *param_1 = *(int *)(param_2 + 0x18);
LAB_000cb1fa:
    FUN_00020a34(param_2,2,"Removing interface %s",param_2 + 0x50);
    if (param_1[0x1a] == param_2) {
      param_1[0x1a] = 0;
    }
    if (param_1[0x1b] == param_2) {
      param_1[0x1b] = 0;
    }
    FUN_000cb248(param_2,1,param_3);
    uVar1 = 0;
  }
  else {
    while (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x18) == param_2) {
        *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(param_2 + 0x18);
        goto LAB_000cb1fa;
      }
      iVar2 = *(int *)(iVar2 + 0x18);
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
