// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00011e5e、FUN_00030ea2、memcpy、FUN_000310a8，使用字符串 "InitializeNSEC3Record: NSEC3HashName failed f…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d76e
// 地址：0x3d76e
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003d76e(void *param_1,void *param_2,size_t param_3,undefined4 *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 *__ptr;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;
  undefined1 *__ptr_00;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *__dest;
  uint uVar10;
  undefined4 *__dest_00;
  void *pvVar11;
  int iVar12;
  int local_c8;
  undefined1 auStack_c4 [160];

  __ptr = malloc(0x14);
  if (__ptr != (undefined4 *)0x0) {
    FUN_00011e5e(__ptr,0x14);
    if (param_4 == (undefined4 *)0x0) {
      uVar6 = FUN_00030ea2(0xffffffff);
      __ptr[2] = uVar6;
      pvVar11 = malloc(param_3);
      *__ptr = pvVar11;
      if (pvVar11 != (void *)0x0) {
        __ptr[1] = param_3;
        memcpy(pvVar11,param_2,param_3);
        uVar6 = __ptr[2];
        iVar3 = FUN_000310a8(param_1);
        __ptr_00 = malloc(iVar3 + 0x138);
        if (__ptr_00 == (undefined1 *)0x0) {
          __ptr[3] = 0;
        }
        else {
          __dest = __ptr_00 + 0x2c;
          *__ptr_00 = 0xa0;
          *(undefined4 *)(__ptr_00 + 0x24) = 0;
          *(undefined4 *)(__ptr_00 + 0x18) = 0;
          *(undefined1 **)(__ptr_00 + 0x1c) = __dest;
          *(undefined2 *)(__ptr_00 + 2) = 0x32;
          *(undefined2 *)(__ptr_00 + 4) = 1;
          *(undefined4 *)(__ptr_00 + 8) = 0x1194;
          *(undefined4 *)(__ptr_00 + 0xc) = 0x400040;
          *(undefined1 **)(__ptr_00 + 0x20) = __dest + iVar3;
          sVar5 = FUN_000310a8(param_1,(int)param_1 + 0x100);
          if (sVar5 < 0x101) {
            memcpy(__dest,param_1,sVar5);
          }
          else {
            __ptr_00[0x2c] = 0;
          }
          iVar12 = *(int *)(__ptr_00 + 0x20);
          *(undefined1 *)(iVar12 + 4) = 1;
          *(undefined1 *)(iVar12 + 5) = 0;
          uVar2 = FUN_00030e58();
          *(char *)(iVar12 + 9) = (char)uVar6;
          *(undefined1 *)(iVar12 + 8) = 4;
          *(undefined1 *)(iVar12 + 0x23) = 0x20;
          *(char *)(iVar12 + 10) = (char)((uint)uVar6 >> 8);
          *(undefined1 *)(iVar12 + 0x22) = 0;
          *(char *)(iVar12 + 0xb) = (char)((uint)uVar6 >> 0x10);
          *(char *)(iVar12 + 0xc) = (char)((uint)uVar6 >> 0x18);
          *(undefined1 *)(iVar12 + 0xd) = 0x14;
          *(undefined2 *)(iVar12 + 6) = uVar2;
          FUN_00011e5e(iVar12 + 0x24);
          *(byte *)(iVar12 + 0x25) = *(byte *)(iVar12 + 0x25) | 8;
          iVar3 = FUN_00031798(*(undefined4 *)(__ptr_00 + 0x1c),iVar12 + 4,param_2,param_3,
                               auStack_c4,&local_c8);
          if (iVar3 == 0) {
            local_c8 = *(int *)(__ptr_00 + 0x1c);
            pcVar7 = "InitializeNSEC3Record: NSEC3HashName failed for %##s";
          }
          else {
            if (local_c8 == 0x14) {
              memcpy((void *)(iVar12 + 0xe),auStack_c4,0x14);
              __ptr[3] = __ptr_00;
              return __ptr;
            }
            pcVar7 = "InitializeNSEC3Record: hlen wrong %d";
          }
          FUN_0003cd9c(0,pcVar7,local_c8);
          free(__ptr_00);
          __ptr[3] = 0;
        }
      }
    }
    else {
      uVar10 = (uint)*(ushort *)(param_4 + 3);
      if (uVar10 < 0x40) {
        FUN_0003cd9c(0,"CopyNSEC3ResourceRecord: rdlength %d smaller than MCAST_NSEC3_RDLENGTH %d",
                     uVar10,0x40);
      }
      else {
        iVar3 = FUN_000310a8(param_4[7],param_4[7] + 0x100);
        uVar10 = iVar3 + uVar10;
        if (uVar10 < 0x108) {
          uVar10 = 0x108;
        }
        puVar4 = malloc(uVar10 + 0x30);
        if (puVar4 != (undefined4 *)0x0) {
          uVar6 = param_4[1];
          uVar8 = param_4[2];
          uVar9 = param_4[3];
          *puVar4 = *param_4;
          puVar4[1] = uVar6;
          puVar4[2] = uVar8;
          puVar4[3] = uVar9;
          uVar6 = param_4[5];
          uVar8 = param_4[6];
          uVar9 = param_4[7];
          puVar4[4] = param_4[4];
          puVar4[5] = uVar6;
          puVar4[6] = uVar8;
          puVar4[7] = uVar9;
          uVar6 = param_4[9];
          uVar8 = param_4[10];
          puVar4[8] = param_4[8];
          puVar4[9] = uVar6;
          puVar4[10] = uVar8;
          __dest_00 = puVar4 + 0xc;
          uVar1 = *(ushort *)(param_4 + 3);
          *(ushort *)(puVar4 + 0xb) = uVar1;
          memcpy(__dest_00,(void *)(param_4[8] + 4),(uint)uVar1);
          uVar1 = *(ushort *)(param_4 + 3);
          sVar5 = FUN_000310a8(param_4[7],param_4[7] + 0x100);
          pvVar11 = (void *)((int)__dest_00 + (uint)uVar1);
          if (sVar5 < 0x101) {
            memcpy(pvVar11,(void *)param_4[7],sVar5);
          }
          else {
            *(undefined1 *)((int)__dest_00 + (uint)uVar1) = 0;
          }
          puVar4[7] = pvVar11;
          puVar4[8] = puVar4 + 0xb;
          __ptr[3] = puVar4;
          return __ptr;
        }
      }
    }
    free(__ptr);
  }
  return (undefined4 *)0x0;
}
