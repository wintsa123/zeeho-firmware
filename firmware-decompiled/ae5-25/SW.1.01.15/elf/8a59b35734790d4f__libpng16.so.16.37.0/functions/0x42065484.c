// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、FUN_42058ca0、FUN_42057d90、memcpy、FUN_42058cec，使用字符串 "text chunk: out of memory"，并访问全局量 LAB_42065518，根据条件分支处理。
// 名称：FUN_42065484
// 地址：0x42065484
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42065484(int param_1,int param_2,int *param_3,int param_4)

{
  size_t __n;
  char *__s;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  size_t __n_00;
  int iVar7;
  size_t local_3c;
  size_t local_38;

  if (param_2 != 0 && param_1 != 0) {
    iVar3 = 0;
    if (param_3 != (int *)0x0) {
      iVar3 = param_4;
    }
    if ((param_3 != (int *)0x0 && param_4 != 0) && -1 < iVar3) {
      iVar3 = *(int *)(param_2 + 0x80);
      if (param_4 <= *(int *)(param_2 + 0x84) - iVar3) {
        iVar4 = *(int *)(param_2 + 0x88);
LAB_42065518:
        iVar2 = 0;
        do {
          if ((char *)param_3[1] != (char *)0x0) {
            iVar7 = *param_3;
            if (iVar7 + 1U < 4) {
              piVar5 = (int *)(iVar3 * 0x1c + iVar4);
              __n = strlen((char *)param_3[1]);
              if (iVar7 < 1) {
                __s = (char *)param_3[2];
                if ((__s != (char *)0x0) && (*__s != '\0')) {
                  local_3c = 0;
                  local_38 = 0;
                  goto LAB_42065644;
                }
                __n_00 = 0;
                local_38 = 0;
                local_3c = 0;
                *piVar5 = -1;
              }
              else {
                if ((char *)param_3[5] == (char *)0x0) {
                  local_3c = 0;
                }
                else {
                  local_3c = strlen((char *)param_3[5]);
                }
                if ((char *)param_3[6] == (char *)0x0) {
                  local_38 = 0;
                }
                else {
                  local_38 = strlen((char *)param_3[6]);
                }
                __s = (char *)param_3[2];
                if ((__s == (char *)0x0) || (*__s == '\0')) {
                  __n_00 = 0;
                  *piVar5 = 1;
                }
                else {
LAB_42065644:
                  __n_00 = strlen(__s);
                  *piVar5 = iVar7;
                }
              }
              pvVar1 = (void *)FUN_42058ca0(param_1,__n + 4 + __n_00 + local_3c + local_38);
              piVar5[1] = (int)pvVar1;
              if (pvVar1 == (void *)0x0) {
                FUN_42057d90(param_1,"text chunk: out of memory",1);
                return 1;
              }
              memcpy(pvVar1,(void *)param_3[1],__n);
              iVar3 = *param_3;
              *(undefined1 *)((int)pvVar1 + __n) = 0;
              if (iVar3 < 1) {
                piVar5[5] = 0;
                pvVar1 = (void *)(__n + 1 + (int)pvVar1);
                piVar5[6] = 0;
                piVar5[2] = (int)pvVar1;
              }
              else {
                pvVar1 = (void *)(__n + 1 + (int)pvVar1);
                piVar5[5] = (int)pvVar1;
                memcpy(pvVar1,(void *)param_3[5],local_3c);
                *(undefined1 *)((int)pvVar1 + local_3c) = 0;
                pvVar1 = (void *)(piVar5[5] + local_3c + 1);
                piVar5[6] = (int)pvVar1;
                memcpy(pvVar1,(void *)param_3[6],local_38);
                *(undefined1 *)(piVar5[6] + local_38) = 0;
                pvVar1 = (void *)(piVar5[6] + local_38 + 1);
                piVar5[2] = (int)pvVar1;
              }
              if (__n_00 != 0) {
                memcpy(pvVar1,(void *)param_3[2],__n_00);
                pvVar1 = (void *)piVar5[2];
              }
              *(undefined1 *)((int)pvVar1 + __n_00) = 0;
              iVar3 = *piVar5;
              *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
              if (iVar3 < 1) {
                piVar5[3] = __n_00;
                piVar5[4] = 0;
              }
              else {
                piVar5[3] = 0;
                piVar5[4] = __n_00;
              }
            }
            else {
              FUN_42057d90(param_1,"text compression mode is out of range",1);
            }
          }
          iVar2 = iVar2 + 1;
          param_3 = param_3 + 7;
          if (param_4 <= iVar2) {
            return 0;
          }
          iVar4 = *(int *)(param_2 + 0x88);
          iVar3 = *(int *)(param_2 + 0x80);
        } while( true );
      }
      uVar6 = 0x7fffffff;
      iVar4 = 0x7fffffff - iVar3;
      if (param_4 <= iVar4) {
        iVar2 = param_4 + iVar3;
        if (iVar2 < 0x7ffffff7) {
          uVar6 = iVar2 + 8U & 0xfffffff8;
        }
        if (iVar2 < 0x7ffffff7) {
          iVar4 = uVar6 - iVar3;
        }
        iVar4 = FUN_42058cec(param_1,*(undefined4 *)(param_2 + 0x88),iVar3,iVar4,0x1c);
        if (iVar4 != 0) {
          png_free(param_1,*(undefined4 *)(param_2 + 0x88));
          iVar3 = *(int *)(param_2 + 0x80);
          *(uint *)(param_2 + 0x84) = uVar6;
          *(int *)(param_2 + 0x88) = iVar4;
          *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) | 0x4000;
          goto LAB_42065518;
        }
      }
      FUN_42057d90(param_1,"too many text chunks",1);
      return 1;
    }
  }
  return 0;
}
