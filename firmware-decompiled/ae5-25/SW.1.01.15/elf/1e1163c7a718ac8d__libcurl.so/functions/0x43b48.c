// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ccf4、FUN_000432b0、FUN_00042fe0、FUN_0001e740、FUN_000439b4，操作全局量 DAT_0005e09c、LAB_00043c00，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00043b48
// 地址：0x43b48
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00043b48(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char local_1d;
  int local_1c [2];

  iVar3 = *(int *)(param_1 + 0xc);
  local_1c[0] = 0;
  if (*(int *)(iVar3 + 0x248) == 1) {
    if (*(int *)(*(int *)(iVar3 + 0x1b4) + 0x4c) << 0x1f < 0) {
      local_1d = '\0';
      iVar1 = FUN_0001ccf4(param_1,0,0,&local_1d);
      if (iVar1 != 0 && iVar1 != 0x51) {
        return iVar1;
      }
      if (local_1d == '\0') {
        return 0;
      }
    }
    iVar1 = FUN_000432b0(param_1,0x72,&DAT_0005e09c,0xf);
    if (iVar1 != 0) goto LAB_00043c00;
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x248) = 2;
  }
  iVar1 = FUN_00042fe0(param_1,local_1c);
  if (iVar1 != 0 && iVar1 != 0x51) {
LAB_00043c00:
    FUN_0001e740(iVar3,1);
    return iVar1;
  }
  if (local_1c[0] != 0) {
    if (*(int *)(iVar3 + 0x248) == 2) {
      if ((*(uint *)(iVar3 + 0x278) < 0x51) || (*(int *)(local_1c[0] + 9) != 0)) {
        FUN_0001e740(iVar3,1);
        return 7;
      }
      uVar2 = *(undefined4 *)(local_1c[0] + 0x4d);
      *(undefined4 *)(iVar3 + 600) = *(undefined4 *)(local_1c[0] + 0x49);
      *(undefined4 *)(iVar3 + 0x25c) = uVar2;
      *(undefined4 *)(iVar3 + 0x260) = *(undefined4 *)(local_1c[0] + 0x34);
      iVar1 = FUN_000439b4(param_1);
      if (iVar1 != 0) goto LAB_00043c00;
      *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x248) = 3;
    }
    else {
      if (*(int *)(iVar3 + 0x248) != 3) {
        *(undefined4 *)(iVar3 + 0x278) = 0;
        return 0;
      }
      if (*(int *)(local_1c[0] + 9) != 0) {
        FUN_0001e740(iVar3,1);
        return 0x43;
      }
      iVar1 = *(int *)(param_1 + 0xc);
      *(undefined2 *)(iVar3 + 0x264) = *(undefined2 *)(local_1c[0] + 0x20);
      *(undefined4 *)(iVar1 + 0x248) = 4;
      *param_2 = 1;
    }
    *(undefined4 *)(iVar3 + 0x278) = 0;
  }
  return 0;
}
