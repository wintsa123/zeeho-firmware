// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_41decc0c、FUN_41ded1b4、free，操作全局量 LAB_41ded4c2、LAB_41ded4f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41ded440
// 地址：0x41ded440
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41ded440(int *param_1,int *param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_34;
  int iStack_30;
  void *local_2c;

  iVar2 = param_2[1];
  iVar4 = 0;
  iStack_30 = 0;
  local_34 = iVar2;
  local_2c = malloc(iVar2 << 2);
  if (local_2c == (void *)0x0) {
    return 0xc;
  }
  if (0 < iVar2) {
    do {
      iVar2 = *(int *)(param_2[2] + iVar4 * 4);
      iVar5 = iVar2 * 0xc + param_1[6];
      if (0 < *(int *)(iVar5 + 4)) {
        iVar1 = 0;
        piVar6 = (int *)(*(int *)(iVar5 + 8) + -4);
        do {
          piVar6 = piVar6 + 1;
          iVar3 = *piVar6;
          iVar1 = iVar1 + 1;
          if ((param_4 == *(byte *)(*param_1 + iVar3 * 8 + 4)) &&
             (param_3 == *(int *)(*param_1 + iVar3 * 8))) {
            if (iVar3 != -1) {
              iVar2 = FUN_41decc0c(param_1,&local_34,iVar2,param_3,param_4);
              if (iVar2 == 0) goto LAB_41ded4c2;
              goto LAB_41ded4f2;
            }
            break;
          }
        } while (*(int *)(iVar5 + 4) != iVar1);
      }
      iVar2 = FUN_41ded1b4(&local_34,iVar5);
      if (iVar2 != 0) {
LAB_41ded4f2:
        free(local_2c);
        return iVar2;
      }
LAB_41ded4c2:
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_2[1]);
  }
  free((void *)param_2[2]);
  *param_2 = local_34;
  param_2[1] = iStack_30;
  param_2[2] = (int)local_2c;
  return 0;
}
