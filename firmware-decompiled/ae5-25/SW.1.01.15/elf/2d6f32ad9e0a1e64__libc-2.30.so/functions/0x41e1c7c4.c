// 功能：实现 __res_iclose：处理相关业务逻辑；调用 __close_nocancel、free、FUN_41e1cb20、FUN_41e1cbd8、FUN_41e1cba4，操作全局量 DAT_41e63f94，根据条件分支处理，包含循环遍历。
// 名称：__res_iclose
// 地址：0x41e1c7c4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void __res_iclose(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  if (-1 < *(int *)(param_1 + 0x1c4)) {
    __close_nocancel();
    *(undefined4 *)(param_1 + 0x1c4) = 0xffffffff;
    *(uint *)(param_1 + 0x1c8) = *(uint *)(param_1 + 0x1c8) & 0xfffffffc;
  }
  iVar2 = *(int *)(param_1 + 0xc);
  if (0 < iVar2) {
    iVar4 = 0;
    piVar3 = (int *)(param_1 + 0x1e4);
    do {
      if (*piVar3 != 0) {
        if (piVar3[-4] != -1) {
          __close_nocancel();
          piVar3[-4] = -1;
        }
        if (param_2 != 0) {
          free((void *)*piVar3);
          *piVar3 = 0;
        }
        iVar2 = *(int *)(param_1 + 0xc);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar4 < iVar2);
  }
  if (param_2 == 0) {
    return;
  }
  if (DAT_41e63f94 == 0) {
    return;
  }
  puVar1 = (uint *)FUN_41e1cb20();
  if ((*(uint *)(param_1 + 0x1f0) ^ 0x48af8061) < *puVar1) {
    FUN_41e1cbd8();
  }
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  *(undefined4 *)(param_1 + 500) = 0;
  FUN_41e1cba4();
  return;
}
