// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d60c8、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ea3c
// 地址：0x1ea3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001ea3c(int param_1,void *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_000d60c8();
  if (iVar1 != 0) {
    for (iVar1 = *(int *)(param_1 + 0x17c); iVar1 != param_1 + 0x178; iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = memcmp((void *)(iVar1 + 0x20),param_2,6);
      if (iVar2 == 0) {
        return iVar1;
      }
    }
  }
  return 0;
}
