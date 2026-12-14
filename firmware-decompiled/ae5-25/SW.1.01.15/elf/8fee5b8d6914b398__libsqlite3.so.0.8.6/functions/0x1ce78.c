// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007d594、FUN_0001c53c、FUN_0001c430、memcpy、memset，操作全局量 LAB_0001cf8e、LAB_0001cf14，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ce78
// 地址：0x1ce78
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_0001ce78(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined8 uVar7;

  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar4 = param_2 - 1;
  uVar2 = *param_1;
  while (puVar6 = param_1, 4000 < uVar2) {
    while( true ) {
      uVar2 = puVar6[2];
      if (uVar2 == 0) {
        uVar5 = uVar4 + 1;
        uVar4 = uVar4 % 0x7d;
        uVar2 = puVar6[uVar4 + 3];
        if (uVar2 != 0) goto LAB_0001cf8e;
        uVar2 = puVar6[1];
        if (0x7b < uVar2) goto LAB_0001cf14;
        goto LAB_0001cfa6;
      }
      uVar7 = FUN_0007d594(uVar4,uVar2);
      uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
      iVar1 = (int)uVar7;
      param_1 = (uint *)puVar6[iVar1 + 3];
      if (param_1 != (uint *)0x0) break;
      param_1 = (uint *)FUN_0001c53c(0x200,0);
      if (param_1 == (uint *)0x0) {
        puVar6[iVar1 + 3] = 0;
        return 7;
      }
      *param_1 = uVar2;
      puVar6[iVar1 + 3] = (uint)param_1;
      puVar6 = param_1;
      if (uVar2 < 0xfa1) goto LAB_0001ced0;
    }
    uVar2 = *param_1;
  }
LAB_0001ced0:
  *(byte *)((int)param_1 + (uVar4 >> 3) + 0xc) =
       (byte)(1 << (uVar4 & 7)) | *(byte *)((int)param_1 + (uVar4 >> 3) + 0xc);
  return 0;
LAB_0001cf8e:
  do {
    uVar4 = uVar4 + 1;
    if (uVar5 == uVar2) {
      return 0;
    }
    if (uVar4 == 0x7d) {
      uVar4 = 0;
    }
    uVar2 = puVar6[uVar4 + 3];
  } while (uVar2 != 0);
  uVar2 = puVar6[1];
  if (0x3d < uVar2) {
LAB_0001cf14:
    __dest = (void *)FUN_0001c430(500,0,0,uVar2,param_4);
    uVar4 = 7;
    if (__dest != (void *)0x0) {
      piVar3 = (int *)((int)__dest + -4);
      memcpy(__dest,puVar6 + 3,500);
      memset(puVar6 + 3,0,500);
      puVar6[2] = (*puVar6 + 0x7c) / 0x7d;
      uVar4 = FUN_0001ce78(puVar6,uVar5,(*puVar6 + 0x7c) * 0x10624dd3);
      do {
        piVar3 = piVar3 + 1;
        if (*piVar3 != 0) {
          uVar2 = FUN_0001ce78(puVar6);
          uVar4 = uVar4 | uVar2;
        }
      } while ((int *)((int)__dest + 0x1f0) != piVar3);
      sqlite3_free(__dest);
    }
    return uVar4;
  }
LAB_0001cfa6:
  puVar6[1] = uVar2 + 1;
  puVar6[uVar4 + 3] = uVar5;
  return 0;
}
