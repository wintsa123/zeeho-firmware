// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003de8c、FUN_0001f1f0、FUN_0001f204、FUN_0001f00c、memcmp，操作全局量 LAB_0003e270、LAB_0003e458，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e230
// 地址：0x3e230
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003e230(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *__s1;
  uint uVar8;

  if (5 < param_4) {
    if (100 < param_4) {
      return 0xf;
    }
    if (param_4 < 10) {
      iVar2 = 1;
    }
    else {
      iVar2 = (param_4 + -9) * (param_4 + -9) * 0x27;
    }
    (**(code **)(*param_1 + 0x3c))(*param_1,iVar2);
  }
  if (param_3 == 0) {
    iVar2 = FUN_0003de8c(param_1,param_2);
    if (iVar2 == 5) {
      if (*(int *)param_1[8] == 0) {
        return -1;
      }
      if (*(char *)((int)param_1 + 0x2b) != '\0') {
        return -1;
      }
      iVar2 = FUN_0001f1f0(param_1[1],2);
      if (iVar2 != 0) {
        if (iVar2 == 5) {
          return 0x105;
        }
        return iVar2;
      }
      if (*(char *)((int)param_1 + 0x2b) == '\0') {
        FUN_0001f204(param_1[1],2);
        return -1;
      }
      return -1;
    }
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar8 = param_1[0x11];
    __s1 = *(void **)param_1[8];
    iVar2 = 0;
    if (*(uint *)((int)__s1 + 0x60) == uVar8) {
      if (*(char *)((int)param_1 + 0x2b) == '\0') {
        iVar2 = FUN_0001f1f0(param_1[1],3);
        if (*(char *)((int)param_1 + 0x2b) != '\x02') {
          FUN_0001f00c(param_1[1]);
        }
        if (iVar2 != 0) {
          if (iVar2 != 5) {
            return iVar2;
          }
          uVar8 = param_1[0x11];
          iVar2 = 5;
          goto LAB_0003e270;
        }
      }
      else {
        if (*(char *)((int)param_1 + 0x2b) == '\x02') {
          iVar2 = memcmp(__s1,param_1 + 0xd,0x30);
          if (iVar2 != 0) {
            return -1;
          }
          goto LAB_0003e458;
        }
        FUN_0001f00c(param_1[1]);
      }
      iVar2 = memcmp(*(void **)param_1[8],param_1 + 0xd,0x30);
      if (iVar2 != 0) {
        if (*(char *)((int)param_1 + 0x2b) == '\0') {
          FUN_0001f204(param_1[1],3);
          return -1;
        }
        return -1;
      }
LAB_0003e458:
      *(undefined2 *)(param_1 + 10) = 0;
      return 0;
    }
  }
  else {
    iVar2 = 0;
    uVar8 = param_1[0x11];
    __s1 = *(void **)param_1[8];
  }
LAB_0003e270:
  iVar7 = 0;
  iVar5 = 1;
  uVar6 = 0;
  do {
    uVar4 = *(uint *)((int)__s1 + iVar5 * 4 + 100);
    if (uVar8 < uVar4 || uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    else {
      iVar7 = iVar5;
    }
    iVar5 = iVar5 + 1;
    uVar6 = uVar4;
  } while (iVar5 != 5);
  if ((int)((uint)*(byte *)((int)param_1 + 0x2e) << 0x1e) < 0) {
    if (iVar7 == 0) {
      if (iVar2 == 5) {
        return -1;
      }
      return 0x208;
    }
LAB_0003e314:
    iVar5 = iVar7 + 3;
    uVar8 = uVar4;
    iVar2 = iVar7;
  }
  else {
    if (uVar8 <= uVar4 && iVar7 != 0) goto LAB_0003e314;
    iVar2 = 1;
    do {
      iVar5 = iVar2 + 3;
      iVar1 = param_1[1];
      if (*(char *)((int)param_1 + 0x2b) != '\0') {
LAB_0003e40c:
        *(uint *)((int)__s1 + iVar2 * 4 + 100) = uVar8;
        cVar3 = *(char *)((int)param_1 + 0x2b);
        if (cVar3 != '\0') goto LAB_0003e332;
        FUN_0001f278(iVar1,iVar5,1);
        goto LAB_0003e318;
      }
      iVar1 = FUN_0001f218(iVar1,iVar5,1);
      if (iVar1 == 0) {
        iVar1 = param_1[1];
        goto LAB_0003e40c;
      }
      iVar2 = iVar2 + 1;
      if (iVar1 != 5) {
        return iVar1;
      }
    } while (iVar2 != 5);
    iVar5 = iVar7 + 3;
    uVar8 = uVar4;
    iVar2 = iVar7;
    if (iVar7 == 0) {
      return -1;
    }
  }
LAB_0003e318:
  cVar3 = *(char *)((int)param_1 + 0x2b);
  iVar1 = param_1[1];
  if (cVar3 == '\0') {
    iVar7 = FUN_0001f1f0(iVar1,iVar5);
    if (iVar7 != 0) {
      if (iVar7 == 5) {
        return -1;
      }
      return iVar7;
    }
    iVar1 = param_1[1];
    cVar3 = *(char *)((int)param_1 + 0x2b);
  }
LAB_0003e332:
  param_1[0x19] = *(int *)((int)__s1 + 0x60) + 1;
  if (cVar3 == '\x02') {
    if (uVar8 != *(uint *)((int)__s1 + iVar2 * 4 + 100)) {
      return -1;
    }
  }
  else {
    FUN_0001f00c(iVar1);
    if (*(uint *)((int)__s1 + iVar2 * 4 + 100) != uVar8) goto LAB_0003e476;
  }
  iVar7 = memcmp(*(void **)param_1[8],param_1 + 0xd,0x30);
  if (iVar7 == 0) {
    *(short *)(param_1 + 10) = (short)iVar2;
    return 0;
  }
LAB_0003e476:
  if (*(char *)((int)param_1 + 0x2b) == '\0') {
    FUN_0001f204(param_1[1],iVar5);
  }
  return -1;
}
