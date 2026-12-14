// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0，使用字符串 "Failed to setup control interface for %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ee0a
// 地址：0x1ee0a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ee0a(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if ((*param_1 != 0) && (*(int *)(*param_1 + 8) != 0)) {
    for (uVar2 = 0; uVar2 < (uint)param_1[9]; uVar2 = uVar2 + 1) {
      iVar3 = *(int *)(param_1[10] + uVar2 * 4);
      iVar1 = (**(code **)(*param_1 + 8))(iVar3);
      if (iVar1 != 0) {
        FUN_000337a0(5,"Failed to setup control interface for %s",*(undefined4 *)(iVar3 + 8));
        return 0xffffffff;
      }
    }
  }
  return 0;
}
