// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、xmlRegNewExecCtxt、FUN_000923c4、FUN_000931f2、FUN_00099504，使用字符串 "callback on %s missing context "，并访问全局量 LAB_000996c0，根据条件分支处理。
// 名称：FUN_00099584
// 地址：0x99584
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00099584(undefined4 param_1,char *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char *__format;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_4 == 0) {
    fprintf(stderr,"callback on %s missing context\n",param_2);
    return;
  }
  iVar4 = *(int *)(param_4 + 0x68);
  *(undefined4 *)(param_4 + 100) = 1;
  if (param_3 == (int *)0x0) {
    if (*param_2 == '#') {
      return;
    }
    __format = "callback on %s missing define\n";
  }
  else {
    if (*param_3 == 4) {
      if (*(int *)(iVar4 + 4) == 1) {
        if (param_3[0xd] == 0) {
          *(undefined4 *)(param_4 + 100) = 0;
          *(int **)(param_4 + 0x6c) = param_3;
          return;
        }
        iVar1 = xmlRegNewExecCtxt(param_3[0xd],0x99585,param_4,1,param_1,param_2);
        if (iVar1 != 0) {
          FUN_000923c4(param_4,iVar1);
          iVar1 = FUN_000931f2(param_4,iVar4);
          if (iVar1 != 0) {
            iVar3 = param_3[9];
            uVar5 = *(undefined4 *)(param_4 + 0x3c);
            *(int *)(param_4 + 0x3c) = iVar1;
            if (iVar3 == 0) {
              iVar1 = 0;
            }
            else {
              iVar1 = FUN_00099504(param_4);
              if (iVar1 != 0) {
                *(undefined4 *)(param_4 + 100) = 0xffffffff;
                FUN_000955d8(param_4,0x18,*(undefined4 *)(iVar4 + 8),0,0);
              }
            }
            if (*(int *)(param_4 + 0x3c) == 0) {
              if (*(int *)(param_4 + 0x40) != 0) {
                uVar6 = *(undefined4 *)(param_4 + 0x1c);
                for (iVar4 = 0; iVar4 < **(int **)(param_4 + 0x40); iVar4 = iVar4 + 1) {
                  iVar3 = *(int *)((*(int **)(param_4 + 0x40))[2] + iVar4 * 4);
                  *(int *)(param_4 + 0x3c) = iVar3;
                  *(undefined4 *)(iVar3 + 4) = 0;
                  iVar2 = FUN_00097d7c(param_4,0);
                  iVar3 = 0;
                  if (iVar2 == 0) goto LAB_000996c0;
                }
                iVar3 = -1;
                *(uint *)(param_4 + 0x1c) = *(uint *)(param_4 + 0x1c) | 1;
                FUN_00097dde(param_4);
LAB_000996c0:
                for (iVar4 = 0; iVar4 < **(int **)(param_4 + 0x40); iVar4 = iVar4 + 1) {
                  FUN_000936b4(param_4,*(undefined4 *)((*(int **)(param_4 + 0x40))[2] + iVar4 * 4));
                }
                FUN_00092330(param_4);
                *(undefined4 *)(param_4 + 0x40) = 0;
                if ((iVar1 == 0) && (iVar3 == -1)) {
                  *(undefined4 *)(param_4 + 100) = 0xffffffff;
                }
                *(undefined4 *)(param_4 + 0x1c) = uVar6;
              }
            }
            else {
              *(undefined4 *)(*(int *)(param_4 + 0x3c) + 4) = 0;
              iVar4 = FUN_00097d7c(param_4,1);
              if (iVar4 != 0) {
                *(undefined4 *)(param_4 + 100) = 0xffffffff;
              }
              FUN_000936b4(param_4,*(undefined4 *)(param_4 + 0x3c));
            }
            if ((*(int *)(param_4 + 100) == -1) && (-1 < *(int *)(param_4 + 0x1c) << 0x1f)) {
              FUN_00093a7c(param_4);
            }
            *(undefined4 *)(param_4 + 0x3c) = uVar5;
            return;
          }
        }
      }
      else {
        FUN_000955d8(param_4,0x17,0,0,0);
        if (-1 < *(int *)(param_4 + 0x1c) << 0x1f) {
          FUN_00093a7c(param_4);
        }
      }
      goto LAB_000995ce;
    }
    __format = "callback on %s define is not element\n";
  }
  fprintf(stderr,__format,param_2);
  if (*(int *)(param_4 + 0x28) == 0) {
    *(undefined4 *)(param_4 + 0x28) = 0x25;
  }
LAB_000995ce:
  *(undefined4 *)(param_4 + 100) = 0xffffffff;
  return;
}
