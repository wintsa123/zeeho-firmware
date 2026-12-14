// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00079b30、FUN_0008b602、FUN_000204c8，使用字符串 "No WPS operation in progress at this time"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086a0c
// 地址：0x86a0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086a0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;

  if ((*(int *)(param_1 + 0xa74) != 0) &&
     (iVar2 = *(int *)(**(int **)(*(int *)(param_1 + 0xa74) + 0x28) + 0x59c), iVar2 != 0)) {
    iVar2 = FUN_00079b30(*(undefined4 *)(iVar2 + 4));
    puVar3 = *(undefined4 **)(*(int *)(param_1 + 0xa74) + 0x28);
    iVar1 = FUN_0008b602(*puVar3,0x8be0d,0,puVar3,param_4);
    if (iVar2 != 0 || iVar1 != 0) {
      return 0;
    }
    FUN_000204c8(2,"No WPS operation in progress at this time");
  }
  return 0xffffffff;
}
