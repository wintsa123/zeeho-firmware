// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048b7c，操作全局量 LAB_00048c5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048c34
// 地址：0x48c34
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00048c34(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  FUN_00048b7c();
  if (*(int *)(param_1 + 0xcb0) == 0) {
LAB_00048c5c:
    uVar1 = 1;
  }
  else {
    iVar2 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0xcac) + iVar2 * 4) == param_2) goto LAB_00048c5c;
      iVar2 = iVar2 + 1;
    } while (*(int *)(param_1 + 0xcb0) != iVar2);
    uVar1 = 0;
  }
  return uVar1;
}
