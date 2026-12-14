// 功能：实现 mmc_request_done：处理相关业务逻辑；调用 completion_done、complete_all，操作全局量 LAB_000102da、LAB_000102dc，根据条件分支处理，读写参数对象字段。
// 名称：mmc_request_done
// 地址：0x102a0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_request_done(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)param_2[1];
  iVar2 = piVar1[8];
  if ((*piVar1 - 0x13U & 0xfffffffd) == 0) {
LAB_000102da:
    if (iVar2 == 0) goto LAB_000102dc;
  }
  else {
    if (iVar2 != -0x54) {
      if (((((*param_2 != 0) && (*(int *)(*param_2 + 0x20) == -0x54)) ||
           ((param_2[2] != 0 && (*(int *)(param_2[2] + 0x10) == -0x54)))) ||
          ((param_2[3] != 0 && (*(int *)(param_2[3] + 0x20) == -0x54)))) &&
         ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0)) goto LAB_00010334;
      goto LAB_000102da;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1c) < 0) {
LAB_00010334:
      *(undefined4 *)(param_1 + 0x1b4) = 1;
      goto LAB_000102da;
    }
  }
  if (((piVar1[7] != 0) && (*(int *)(param_1 + 0x174) << 0x1b < 0)) && (piVar1[2] << 0x1d < 0)) {
    piVar1[7] = 0;
  }
LAB_000102dc:
  if (*(int **)(param_1 + 0x268) == param_2) {
    *(undefined4 *)(param_1 + 0x268) = 0;
  }
  if ((char)param_2[0xc] != '\0') {
    iVar2 = completion_done(param_2 + 7);
    if (iVar2 == 0) {
      complete_all(param_2 + 7);
    }
  }
  if ((code *)param_2[10] != (code *)0x0) {
    (*(code *)param_2[10])(param_2);
  }
  return;
}
