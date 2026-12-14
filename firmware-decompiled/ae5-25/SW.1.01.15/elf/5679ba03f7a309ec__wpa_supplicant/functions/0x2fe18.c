// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002028a、strlen、malloc、FUN_0001f8f2、FUN_000252ba，使用字符串 "curve="，并访问全局量 LAB_0002ff4e，根据条件分支处理。
// 名称：FUN_0002fe18
// 地址：0x2fe18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002fe18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  void *__ptr;
  char *__s;
  char *__s_00;
  size_t sVar2;
  void *pvVar3;
  int iVar4;
  int *__ptr_00;
  int *piVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  uint __size;
  uint __size_00;

  __ptr = (void *)FUN_0002028a(param_2," curve=",param_3,param_4,param_1,param_1,param_3);
  __s = (char *)FUN_0002028a(param_2," key=");
  __s_00 = (char *)FUN_0002028a(param_2," ppkey=");
  if (__s == (char *)0x0) {
    pvVar3 = (void *)0x0;
    __size_00 = 0;
  }
  else {
    sVar2 = strlen(__s);
    __size_00 = sVar2 >> 1;
    pvVar3 = malloc(__size_00);
    if (pvVar3 == (void *)0x0) {
      iVar4 = -1;
      pvVar8 = (void *)0x0;
      __size = 0;
      goto LAB_0002ff4e;
    }
    iVar4 = FUN_0001f8f2(__s,pvVar3,__size_00);
    if (iVar4 < 0) {
      __size = 0;
      iVar4 = -1;
      pvVar8 = (void *)0x0;
      goto LAB_0002ff4e;
    }
  }
  if (__s_00 == (char *)0x0) {
    pvVar8 = (void *)0x0;
    __size = 0;
LAB_0002fea4:
    __ptr_00 = (int *)FUN_000252ba(0x48);
    if (__ptr_00 != (int *)0x0) {
      iVar4 = FUN_00032cfc(__ptr);
      __ptr_00[0xe] = iVar4;
      if (iVar4 == 0) {
        FUN_000204c8(3,"DPP: Unsupported curve: %s",__ptr);
        free(__ptr_00);
      }
      else {
        if (pvVar3 == (void *)0x0) {
          iVar4 = FUN_00032f84();
        }
        else {
          iVar4 = FUN_00032fb8(__ptr_00 + 0xe,pvVar3,__size_00);
        }
        __ptr_00[4] = iVar4;
        if (pvVar8 == (void *)0x0) {
          iVar4 = FUN_00032f84(__ptr_00[0xe]);
        }
        else {
          iVar4 = FUN_00032fb8(__ptr_00 + 0xe,pvVar8,__size);
        }
        __ptr_00[0x11] = iVar4;
        if ((__ptr_00[4] != 0) && (__ptr_00[0x11] != 0)) {
          __ptr_00[3] = 1;
          iVar4 = FUN_0002be12(__ptr_00);
          if (-1 < iVar4) {
            iVar7 = *(int *)(param_1 + 0xc);
            piVar5 = (int *)iVar7;
            uVar6 = 0;
            while (piVar5 != (int *)(param_1 + 0xc)) {
              puVar1 = (uint *)(piVar5 + 2);
              piVar5 = (int *)*piVar5;
              if (uVar6 < *puVar1) {
                uVar6 = *puVar1;
              }
            }
            *__ptr_00 = iVar7;
            __ptr_00[1] = (int)piVar5;
            iVar4 = uVar6 + 1;
            __ptr_00[2] = iVar4;
            *(int **)(iVar7 + 4) = __ptr_00;
            *(int **)(param_1 + 0xc) = __ptr_00;
            goto LAB_0002ff4e;
          }
        }
        FUN_0002ef60(__ptr_00);
      }
    }
  }
  else {
    sVar2 = strlen(__s_00);
    __size = sVar2 >> 1;
    pvVar8 = malloc(__size);
    if ((pvVar8 != (void *)0x0) && (iVar4 = FUN_0001f8f2(__s_00,pvVar8,__size), -1 < iVar4))
    goto LAB_0002fea4;
  }
  iVar4 = -1;
LAB_0002ff4e:
  free(__ptr);
  FUN_000202dc(__s);
  FUN_000202dc(__s_00);
  FUN_000202fa(pvVar3,__size_00);
  FUN_000202fa(pvVar8,__size);
  return iVar4;
}
