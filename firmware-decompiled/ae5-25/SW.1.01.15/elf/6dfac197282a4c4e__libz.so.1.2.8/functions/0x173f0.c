// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 malloc、strlen、snprintf、open、lseek64，使用字符串 "%s"，并访问全局量 LAB_00017450，按多分支选择处理路径。
// 名称：FUN_000173f0
// 地址：0x173f0
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000173f0(char *param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  undefined4 *__ptr;
  size_t sVar3;
  char *__s;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  __off64_t _Var8;
  char *pcVar9;
  int iVar10;
  int iVar11;

  if (param_1 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar9 = param_1;
  iVar10 = param_2;
  iVar11 = param_3;
  __ptr = malloc(0xa0);
  if (__ptr == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  bVar2 = false;
  __ptr[0x18] = 0;
  bVar1 = false;
  __ptr[7] = 0;
  __ptr[8] = 0x2000;
  __ptr[4] = 0;
  __ptr[0x12] = 0xffffffff;
  __ptr[0x13] = 0;
  pbVar4 = (byte *)(param_3 + -1);
  __ptr[0xb] = 0;
  while( true ) {
    pbVar4 = pbVar4 + 1;
    uVar7 = (uint)*pbVar4;
    if (uVar7 == 0) break;
    if ((uVar7 - 0x30 & 0xff) < 10) {
      __ptr[0x12] = uVar7 - 0x30;
    }
    else if (uVar7 < 0x69) {
      if (uVar7 < 0x61) {
        if (uVar7 == 0x52) {
          __ptr[0x13] = 3;
        }
        else if (uVar7 < 0x53) {
          if (uVar7 == 0x2b) goto LAB_00017450;
          if (uVar7 == 0x46) {
            __ptr[0x13] = 4;
          }
        }
        else if (uVar7 == 0x54) {
          __ptr[0xb] = 1;
        }
      }
      else {
        switch(uVar7) {
        case 0x61:
          __ptr[4] = 1;
          break;
        case 0x65:
          bVar1 = true;
          break;
        case 0x66:
          __ptr[0x13] = 1;
          break;
        case 0x68:
          __ptr[0x13] = 2;
        }
      }
    }
    else if (uVar7 == 0x77) {
      __ptr[4] = 0x79b1;
    }
    else if (uVar7 == 0x78) {
      bVar2 = true;
    }
    else if (uVar7 == 0x72) {
      __ptr[4] = 0x1c4f;
    }
  }
  if (__ptr[4] != 0) {
    if (__ptr[4] == 0x1c4f) {
      if (__ptr[0xb] != 0) goto LAB_00017450;
      __ptr[0xb] = 1;
    }
    sVar3 = strlen(param_1);
    __s = malloc(sVar3 + 1);
    __ptr[6] = __s;
    if (__s != (char *)0x0) {
      snprintf(__s,sVar3 + 1,"%s",param_1,pcVar9,iVar10,iVar11);
      if (bVar1) {
        uVar7 = 0xa0000;
      }
      else {
        uVar7 = 0x20000;
      }
      if (__ptr[4] == 0x1c4f) {
        uVar6 = 0;
      }
      else {
        if (bVar2) {
          uVar6 = 0xc1;
        }
        else {
          uVar6 = 0x41;
        }
        if (__ptr[4] == 0x79b1) {
          uVar5 = 0x200;
        }
        else {
          uVar5 = 0x400;
        }
        uVar6 = uVar6 | uVar5;
      }
      if (param_2 < 0) {
        param_2 = open(param_1,uVar7 | uVar6,0x1b6);
      }
      __ptr[5] = param_2;
      if (param_2 != -1) {
        if (__ptr[4] == 1) {
          __ptr[4] = 0x79b1;
        }
        else if (__ptr[4] == 0x1c4f) {
          _Var8 = lseek64(param_2,0,1);
          if (_Var8 == -1) {
            *(undefined8 *)(__ptr + 0xe) = 0;
          }
          else {
            *(__off64_t *)(__ptr + 0xe) = _Var8;
          }
        }
        *__ptr = 0;
        if (__ptr[4] == 0x1c4f) {
          __ptr[0x10] = 0;
          __ptr[0x11] = 0;
          __ptr[0xc] = 0;
        }
        __ptr[0x16] = 0;
        FUN_0001736c(__ptr,0);
        __ptr[0x1a] = 0;
        *(undefined8 *)(__ptr + 2) = 0;
        return __ptr;
      }
      free((void *)__ptr[6]);
    }
  }
LAB_00017450:
  free(__ptr);
  return (undefined4 *)0x0;
}
