// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019d7dc，操作全局量 LAB_00196e90_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001971fc
// 地址：0x1971fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001971fc(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *local_18;
  char local_14;

  piVar2 = *(int **)(param_1 + 0xbc4);
  if ((piVar2 != (int *)0x0) &&
     ((iVar1 = *(int *)(param_1 + 0x7c), iVar1 != 0 ||
      (iVar1 = *(int *)(param_1 + 0x78), iVar1 != 0)))) {
    local_14 = '\0';
    local_18 = piVar2;
    FUN_0019d7dc(param_1,iVar1 + 0x7c,&local_18,&LAB_00196e90_1);
    if (local_14 != '\0') {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = piVar2;
        *piVar2 = param_1;
      }
      return piVar2[0x69];
    }
    *(undefined4 *)(param_1 + 0xbc4) = 0;
  }
  return -1;
}
