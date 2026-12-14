// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f08、FUN_00099f54、FUN_00040112、FUN_00040136、FUN_00024c12，操作全局量 DAT_000e31e8、DAT_000c1054，根据条件分支处理，包含循环遍历。
// 名称：FUN_00099cf0
// 地址：0x99cf0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00099cf0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;

  local_c = (int *)0x0;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) || (DAT_000e31e8 == (int *)0x0)) {
    uVar2 = 0;
  }
  else {
    for (local_10 = DAT_000e31e8; *local_10 != 0; local_10 = local_10 + 1) {
      local_14 = FUN_00099f08(param_1,*local_10,0xffffffff);
      if (local_14 != -1) {
        local_18 = FUN_00099f54(param_1,local_14);
        if (*(int *)(local_18 + 4) == 0) {
          iVar1 = FUN_00040112(*(undefined4 *)(local_18 + 8));
          if (iVar1 != 0) {
            local_c = (int *)FUN_00040136(*(undefined4 *)(local_18 + 8),0);
          }
        }
        else {
          local_c = *(int **)(local_18 + 8);
        }
        break;
      }
    }
    if ((local_c == (int *)0x0) || (*local_c != 0x10)) {
      uVar2 = 0;
    }
    else {
      local_1c = *(undefined4 *)(local_c[1] + 8);
      uVar2 = FUN_00024c12(0,&local_1c,*(undefined4 *)local_c[1],&DAT_000c1054);
    }
  }
  return uVar2;
}
