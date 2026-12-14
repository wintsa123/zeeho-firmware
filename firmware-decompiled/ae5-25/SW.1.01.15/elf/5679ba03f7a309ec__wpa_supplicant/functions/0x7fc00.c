// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_0007f2f2、FUN_0007ec34、FUN_0008243c、free，使用字符串 "KaY: Delete receive SC"，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007fc00
// 地址：0x7fc00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007fc00(undefined4 *param_1,void *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;

  FUN_000204c8(2,"KaY: Delete receive SC",param_3,param_4,param_4);
  piVar3 = *(int **)((int)param_2 + 0x1c);
  piVar2 = (int *)*piVar3;
  while (piVar1 = piVar2, piVar3 != (int *)((int)param_2 + 0x1c)) {
    FUN_0007f2f2(*param_1);
    piVar2 = (int *)*piVar1;
    piVar3 = piVar1;
  }
  FUN_0007ec34((int)param_2 + 0x14);
  FUN_0008243c(*param_1,param_2);
  free(param_2);
  return;
}
