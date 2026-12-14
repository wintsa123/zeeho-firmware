// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005f732、FUN_0002de4a、FUN_0002f818、FUN_0009e53c、FUN_0002f3d0，操作全局量 LAB_000954b2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00095382
// 地址：0x95382
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00095382(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int local_10;
  undefined4 local_c;

  local_c = 0;
  local_10 = 0;
  *param_2 = 0;
  iVar1 = FUN_0005f732();
  if ((iVar1 != 0) && (local_10 = FUN_0002de4a(), local_10 != 0)) {
    if ((*(int *)(*(int *)(param_1 + 0xc) + 4) == 1) &&
       ((*(int *)**(undefined4 **)(param_1 + 0xc) == 2 &&
        (*(int *)(*(int *)(param_1 + 0xc) + 0xc) == 0)))) {
      iVar2 = FUN_0002f818(*(undefined4 *)(param_1 + 8),0x18);
      if (iVar2 != 0xb) {
        *param_2 = *param_2 | 8;
      }
    }
    else if ((*(int *)(*(int *)(param_1 + 0xc) + 4) == 1) &&
            ((*(int *)**(undefined4 **)(param_1 + 0xc) == 5 &&
             (*(int *)(*(int *)(param_1 + 0xc) + 0xc) == 0)))) {
      iVar2 = FUN_0002f818(*(undefined4 *)(param_1 + 8),10);
      if ((iVar2 != 3) && (iVar2 != 7)) {
        *param_2 = *param_2 | 8;
      }
    }
    else {
      *param_2 = *param_2 | 4;
    }
    iVar2 = FUN_0009e53c(*(undefined4 *)(param_1 + 8),0,iVar1,0);
    if (iVar2 == 0) {
      *param_2 = *param_2 | 1;
    }
    else {
      iVar2 = FUN_0002f3d0(local_10,*(undefined4 *)(param_1 + 8));
      if (iVar2 == 0) goto LAB_000954b2;
      iVar2 = FUN_0009e53c(local_10,0,iVar1,0);
      if (iVar2 == 0) {
        *param_2 = *param_2 | 2;
      }
    }
    local_c = 1;
  }
LAB_000954b2:
  if (iVar1 != 0) {
    FUN_0005f798(iVar1);
  }
  if (local_10 != 0) {
    FUN_0002ddd4(local_10);
  }
  return local_c;
}
