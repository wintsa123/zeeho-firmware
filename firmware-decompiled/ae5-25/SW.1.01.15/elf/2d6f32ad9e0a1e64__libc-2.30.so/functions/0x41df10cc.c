// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_41df1f88、memset、free、FUN_41defb04，操作全局量 LAB_41df1274、LAB_41df122e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41df10cc
// 地址：0x41df10cc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41df10cc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t __n;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int local_54;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;

  iVar5 = param_2[2];
  iVar8 = param_2[3];
  local_34 = 1;
  local_30 = 1;
  local_2c = malloc(4);
  if (local_2c == (int *)0x0) {
    return 0xc;
  }
  *local_2c = iVar5;
  iVar5 = FUN_41df1f88(param_1,param_2,iVar8,&local_34);
  if (iVar5 == 0) {
    local_54 = 0;
    do {
      if (iVar8 < 1) {
        iVar5 = 0;
        break;
      }
      __n = iVar8 * 4;
      if (*(int *)(*param_2 + iVar8 * 4) == 0) {
        local_54 = local_54 + 1;
        if (*(int *)(param_1 + 0x78) < local_54) goto LAB_41df1274;
      }
      else {
        local_54 = 0;
        if (*(int *)(param_1 + 0x78) < 0) {
LAB_41df1274:
          memset((void *)*param_2,0,__n);
          free(local_2c);
          return 0;
        }
      }
      local_30 = 0;
      iVar8 = iVar8 + -1;
      iVar5 = *(int *)(*(int *)(param_1 + 100) + __n + -4);
      if ((iVar5 != 0) && (piVar9 = *(int **)(param_1 + 0x54), 0 < *(int *)(iVar5 + 0x14))) {
        iVar7 = 0;
        do {
          iVar6 = *(int *)(*(int *)(iVar5 + 0x18) + iVar7 * 4);
          iVar3 = *piVar9 + iVar6 * 8;
          if ((int)((uint)*(byte *)(iVar3 + 6) << 0x1b) < 0) {
            puVar4 = *(undefined4 **)(param_1 + 0x54);
            iVar1 = param_2[3];
            iVar2 = FUN_41defb04(*puVar4,puVar4 + 0x20,iVar6,param_1,iVar8);
            iVar3 = iVar2;
            if (iVar2 < 1) {
joined_r0x41df124e:
              if (iVar3 == 0) {
LAB_41df122e:
                iVar3 = *piVar9 + iVar6 * 8;
                goto LAB_41df116e;
              }
            }
            else if (iVar8 + iVar2 <= iVar1) {
              iVar3 = *(int *)(*param_2 + (iVar8 + iVar2) * 4);
              if (iVar3 != 0) {
                iVar3 = FUN_41decbd0(*(undefined4 *)(iVar3 + 8),iVar3 + 0xc,
                                     *(undefined4 *)(puVar4[3] + iVar6 * 4));
                goto joined_r0x41df124e;
              }
              goto LAB_41df122e;
            }
LAB_41df1198:
            if (((param_2[5] == 0) ||
                (iVar3 = FUN_41decd58(param_1,param_2 + 5,param_2 + 6,
                                      *(undefined4 *)(piVar9[3] + iVar6 * 4),iVar2 + iVar8,iVar6,
                                      iVar8), iVar3 == 0)) &&
               (iVar3 = FUN_41debe50(&local_34,iVar6), iVar3 == 0)) {
              iVar5 = 0xc;
              goto LAB_41df1254;
            }
          }
          else {
LAB_41df116e:
            iVar3 = FUN_41dee71c(param_1,iVar3,iVar8);
            if (((iVar3 != 0) && (iVar3 = *(int *)(*param_2 + __n), iVar3 != 0)) &&
               (iVar3 = FUN_41decbd0(*(undefined4 *)(iVar3 + 8),iVar3 + 0xc,
                                     *(undefined4 *)(piVar9[3] + iVar6 * 4)), iVar3 != 0)) {
              iVar2 = 1;
              goto LAB_41df1198;
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(iVar5 + 0x14));
      }
      iVar5 = FUN_41df1f88(param_1,param_2,iVar8,&local_34);
    } while (iVar5 == 0);
  }
LAB_41df1254:
  free(local_2c);
  return iVar5;
}
