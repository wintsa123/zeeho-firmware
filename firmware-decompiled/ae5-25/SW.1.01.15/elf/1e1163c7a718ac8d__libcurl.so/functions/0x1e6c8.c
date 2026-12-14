// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001d3c0，操作全局量 LAB_0001e6ee、LAB_0001d6d8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001e6c8
// 地址：0x1e6c8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e6c8(int param_1,int *param_2)

{
  int iVar1;
  int local_18;
  int local_14;

  local_18 = *(int *)(param_1 + 0x7c4);
  if (local_18 == -1) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    if (*(int *)(param_1 + 0x70) == 0) {
      return 0xffffffff;
    }
    iVar1 = *(int *)(param_1 + 0x78);
    if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 4) << 0x1a)) {
      iVar1 = *(int *)(param_1 + 0x70) + 0x8c;
      goto LAB_0001e6ee;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x78);
    if ((iVar1 == 0) || (-1 < *(int *)(iVar1 + 4) << 0x1a)) {
      iVar1 = *(int *)(param_1 + 0x74) + 0x8c;
      goto LAB_0001e6ee;
    }
  }
  iVar1 = iVar1 + 0x18;
LAB_0001e6ee:
  local_14 = 0;
  FUN_0001d3c0(param_1,iVar1,&local_18,&LAB_0001d6d8_1);
  if (local_14 == 0) {
    *(undefined4 *)(param_1 + 0x7c4) = 0xffffffff;
    return 0xffffffff;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = local_14;
  }
  return *(undefined4 *)(local_14 + 0x108);
}
