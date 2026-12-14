// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003dbde，操作全局量 LAB_00079622、DAT_000c64cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000795e4
// 地址：0x795e4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_000795e4(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined1 local_14;
  undefined1 local_13;
  int local_10;
  int local_c;

  local_10 = 0;
  if (param_2 == (int *)0x0) {
    return 0;
  }
  if ((param_2[1] & 0x100U) == 0) {
LAB_00079622:
    if (*param_2 != 0) {
      for (local_c = 0; local_c < *param_2; local_c = local_c + 1) {
        if ((local_c != 0) && (local_c % 0x23 == 0)) {
          iVar1 = FUN_0003dbde(param_1,&DAT_000c64cc,2);
          if (iVar1 != 2) goto LAB_0007970e;
          local_10 = local_10 + 2;
        }
        local_14 = *(undefined1 *)((uint)(*(byte *)(local_c + param_2[2]) >> 4) + DAT_000e2b78);
        local_13 = *(undefined1 *)((*(byte *)(local_c + param_2[2]) & 0xf) + DAT_000e2b78);
        iVar1 = FUN_0003dbde(param_1,&local_14,2);
        if (iVar1 != 2) goto LAB_0007970e;
        local_10 = local_10 + 2;
      }
      goto LAB_00079712;
    }
    iVar1 = FUN_0003dbde(param_1,&DAT_000c64c8,2);
    if (iVar1 == 2) {
      local_10 = local_10 + 2;
      goto LAB_00079712;
    }
  }
  else {
    iVar1 = FUN_0003dbde(param_1,&DAT_000c64c4,1);
    if (iVar1 == 1) {
      local_10 = 1;
      goto LAB_00079622;
    }
  }
LAB_0007970e:
  local_10 = -1;
LAB_00079712:
  return local_10;
}
