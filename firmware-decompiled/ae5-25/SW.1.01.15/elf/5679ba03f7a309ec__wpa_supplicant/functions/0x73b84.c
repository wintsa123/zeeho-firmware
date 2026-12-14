// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、FUN_000202fa、strdup、FUN_00020888、from，使用字符串 "00000000"，并访问全局量 LAB_00073c10，根据条件分支处理。
// 名称：FUN_00073b84
// 地址：0x73b84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int * FUN_00073b84(int *param_1)

{
  int *__ptr;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar10;
  undefined4 *puVar9;
  undefined1 auStack_1b4 [140];
  undefined1 *local_128;

  __ptr = (int *)FUN_000252ba(0x2c8);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  iVar6 = *param_1;
  iVar2 = param_1[1];
  *__ptr = iVar6;
  __ptr[1] = iVar2;
  if (iVar2 == 0) {
    __ptr[0xc] = *(int *)(iVar6 + 0x44);
    *(undefined2 *)(__ptr + 0xd) = *(undefined2 *)(iVar6 + 0x48);
    iVar2 = *param_1;
    piVar7 = __ptr + 4;
    piVar4 = (int *)(iVar2 + 0x10);
    do {
      piVar3 = piVar4 + 1;
      *piVar7 = *piVar4;
      piVar7 = piVar7 + 1;
      piVar4 = piVar3;
    } while (piVar3 != (int *)(iVar2 + 0x20));
  }
  else {
    piVar7 = __ptr + 8;
    piVar4 = (int *)(iVar6 + 0x10);
    do {
      piVar3 = piVar4 + 1;
      *piVar7 = *piVar4;
      piVar7 = piVar7 + 1;
      piVar4 = piVar3;
    } while (piVar3 != (int *)(iVar6 + 0x20));
  }
  iVar2 = param_1[2];
  if (iVar2 == 0) {
LAB_00073c10:
    iVar2 = param_1[4];
    __ptr[0x51] = iVar2;
    if (iVar2 != 0) {
      *(undefined2 *)(__ptr + 0x50) = 4;
      FUN_000202fa(__ptr[0x4e],__ptr[0x4f]);
      pcVar1 = strdup("00000000");
      __ptr[0x4e] = (int)pcVar1;
      if (pcVar1 == (char *)0x0) goto LAB_00073bce;
      __ptr[0x4f] = 8;
    }
    iVar2 = param_1[5];
    if (__ptr[1] == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0xd;
    }
    __ptr[3] = iVar6;
    if (iVar2 != 0) {
      FUN_00020888(2,"WPS: WPS IE from (Re)AssocReq",*(undefined4 *)(iVar2 + 8),
                   *(undefined4 *)(iVar2 + 4));
      iVar2 = FUN_00074bf4(param_1[5],auStack_1b4);
      if (iVar2 < 0) {
        pcVar1 = "WPS: Failed to parse WPS IE from (Re)AssocReq";
      }
      else {
        if (local_128 != (undefined1 *)0x0) {
          FUN_000204c8(2,"WPS: Request Type (from WPS IE in (Re)AssocReq WPS IE): %d",*local_128);
          *(undefined1 *)(__ptr + 0x5b) = *local_128;
          goto LAB_00073c6c;
        }
        pcVar1 = "WPS: No Request Type attribute in (Re)AssocReq WPS IE";
      }
      FUN_000204c8(2,pcVar1);
    }
LAB_00073c6c:
    if (param_1[6] != 0) {
      iVar2 = FUN_00025314(param_1[6],0x80);
      __ptr[0xa7] = iVar2;
      if (iVar2 == 0) {
        FUN_000202fa(__ptr[0x4e],__ptr[0x4f]);
        goto LAB_00073bce;
      }
    }
    piVar7 = (int *)param_1[7];
    if (piVar7 != (int *)0x0) {
      __ptr[0x80] = *piVar7;
      *(short *)(__ptr + 0x81) = (short)piVar7[1];
    }
    piVar7 = (int *)param_1[10];
    if (piVar7 != (int *)0x0) {
      __ptr[0xad] = *piVar7;
      *(short *)(__ptr + 0xae) = (short)piVar7[1];
    }
    __ptr[0xac] = param_1[8];
    __ptr[0xaf] = param_1[0xb];
    puVar8 = (undefined4 *)param_1[0xc];
    if (puVar8 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)((int)__ptr + 0x152);
      puVar9 = puVar8;
      do {
        puVar10 = puVar9 + 1;
        *puVar5 = *puVar9;
        puVar5 = puVar5 + 1;
        puVar9 = puVar10;
      } while (puVar10 != puVar8 + 5);
      __ptr[0x5a] = 1;
    }
    __ptr[0xb1] = param_1[0xd];
  }
  else {
    iVar6 = param_1[3];
    *(short *)(__ptr + 0x50) = (short)param_1[9];
    iVar2 = FUN_00025314(iVar2,iVar6);
    __ptr[0x4e] = iVar2;
    if (iVar2 != 0) {
      __ptr[0x4f] = param_1[3];
      FUN_000208a8(2,"WPS: AP PIN dev_password",iVar2);
      goto LAB_00073c10;
    }
LAB_00073bce:
    free(__ptr);
    __ptr = (int *)0x0;
  }
  return __ptr;
}
