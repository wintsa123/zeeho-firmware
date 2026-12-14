// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、free、FUN_41deee94、FUN_41dece60、FUN_41dec620，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41def60c
// 地址：0x41def60c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41def60c(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4,byte param_5,
                int *param_6)

{
  byte bVar1;
  uint uVar2;
  void *__ptr;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  undefined4 local_3c;
  void *local_38;
  undefined1 local_34;
  undefined1 auStack_30 [4];
  undefined1 local_2c;

  local_3c = 0;
  __ptr = calloc(0x20,1);
  if (__ptr == (void *)0x0) {
    *param_6 = 0xc;
    return 0;
  }
  pvVar3 = calloc(0x30,1);
  if (pvVar3 == (void *)0x0) {
    free(__ptr);
    *param_6 = 0xc;
  }
  else {
    *(byte *)((int)pvVar3 + 0x18) = *(byte *)((int)pvVar3 + 0x18) & 0xfe | param_5 & 1;
    iVar4 = FUN_41deee94(param_2,__ptr,(int)pvVar3 + 0x14,(int)pvVar3 + 0x2c,&local_3c,param_3,0);
    if (iVar4 == 0) {
      bVar1 = *param_4;
      while (uVar2 = (uint)bVar1, uVar2 != 0) {
        param_4 = param_4 + 1;
        bVar1 = *param_4;
        *(uint *)((int)__ptr + ((int)uVar2 >> 5) * 4) =
             *(uint *)((int)__ptr + ((int)uVar2 >> 5) * 4) | 1 << (uVar2 & 0x1f);
      }
      if (param_5 != 0) {
        puVar7 = (uint *)((int)__ptr + -4);
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = ~*puVar7;
        } while ((uint *)((int)__ptr + 0x1c) != puVar7);
      }
      if (1 < *(int *)(param_1 + 0x5c)) {
        puVar7 = (uint *)((int)__ptr + -4);
        puVar6 = (uint *)(*(int *)(param_1 + 0x3c) + -4);
        do {
          puVar7 = puVar7 + 1;
          puVar6 = puVar6 + 1;
          *puVar7 = *puVar7 & *puVar6;
        } while ((uint *)((int)__ptr + 0x1c) != puVar7);
      }
      iVar8 = param_1 + 0x38;
      iVar9 = param_1 + 0x40;
      local_34 = 3;
      local_38 = __ptr;
      iVar4 = FUN_41dece60(iVar8,iVar9,0,0,&local_38);
      if (iVar4 != 0) {
        if (*(int *)(param_1 + 0x5c) < 2) {
          FUN_41dec620(pvVar3);
          return iVar4;
        }
        *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
        local_34 = 6;
        local_38 = pvVar3;
        iVar5 = FUN_41dece60(iVar8,iVar9,0,0,&local_38);
        if (iVar5 != 0) {
          local_2c = 10;
          iVar4 = FUN_41dece60(iVar8,iVar9,iVar4,iVar5,auStack_30);
          return iVar4;
        }
      }
      free(__ptr);
      FUN_41dec620(pvVar3);
      *param_6 = 0xc;
      return 0;
    }
    free(__ptr);
    FUN_41dec620(pvVar3);
    *param_6 = iVar4;
  }
  return 0;
}
