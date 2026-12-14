// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 LAB_00012d9e，根据条件分支处理。
// 名称：FUN_00012d74
// 地址：0x12d74
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012d74(int param_1,size_t *param_2,uint param_3,char *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  void *__dest;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  size_t sVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  size_t sVar11;

  cVar9 = *param_4;
  if (cVar9 == '\0') {
    sVar7 = *param_2;
    uVar1 = 0x1c;
    uVar3 = param_3;
    sVar11 = sVar7;
  }
  else {
    pcVar2 = (char *)*param_2;
    uVar3 = 0;
    if (pcVar2 != (char *)0x0) {
      if (((*pcVar2 == 'x') && (pcVar2[1] == 'm')) && (pcVar2[2] == 'l')) {
        if (pcVar2[3] != 'n') {
          uVar3 = (uint)(pcVar2[3] == '\0');
          goto LAB_00012d9e;
        }
        if ((pcVar2[4] == 's') && (pcVar2[5] == '\0')) {
          return 0x27;
        }
      }
      uVar3 = 0;
    }
LAB_00012d9e:
    uVar5 = 1;
    sVar7 = 0;
    pcVar2 = param_4;
    uVar8 = 1;
    do {
      uVar5 = uVar5 ^ 1;
      if (0x24 < (int)sVar7) {
        uVar5 = 1;
      }
      if (uVar5 == 0) {
        uVar5 = (uint)("http://www.w3.org/XML/1998/namespace"[sVar7] == cVar9);
      }
      else {
        uVar5 = 0;
      }
      uVar10 = uVar8 & (uVar3 ^ 1);
      if (uVar10 == 0) {
        uVar10 = uVar8;
        sVar11 = uVar8;
      }
      else if (((int)sVar7 < 0x1e) && ("http://www.w3.org/2000/xmlns/"[sVar7] == cVar9)) {
        sVar11 = 1;
      }
      else {
        uVar10 = 0;
        sVar11 = 0;
      }
      pcVar2 = pcVar2 + 1;
      cVar9 = *pcVar2;
      sVar7 = sVar7 + 1;
      uVar8 = uVar10;
    } while (cVar9 != '\0');
    if (sVar7 != 0x24) {
      uVar5 = 0;
    }
    if (uVar3 != uVar5) {
      if (uVar3 == 0) {
        uVar1 = 0x28;
      }
      else {
        uVar1 = 0x26;
      }
      return uVar1;
    }
    if (sVar7 != 0x1d) {
      sVar11 = 0;
    }
    uVar1 = 0x28;
    uVar3 = uVar3 ^ 1;
  }
  if (sVar11 != 0) {
    return uVar1;
  }
  if (*(char *)(param_1 + 0x1d8) != '\0') {
    sVar7 = sVar7 + 1;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x178);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(param_1 + 0xc))(0x1c);
    if (puVar6 != (undefined4 *)0x0) {
      __dest = (void *)(**(code **)(param_1 + 0xc))(sVar7 + 0x18);
      puVar6[4] = __dest;
      if (__dest != (void *)0x0) {
        puVar6[6] = sVar7 + 0x18;
        goto LAB_00012e38;
      }
      (**(code **)(param_1 + 0x14))(puVar6);
    }
    return 1;
  }
  if ((int)puVar6[6] < (int)sVar7) {
    __dest = (void *)(**(code **)(param_1 + 0x10))
                               (puVar6[4],sVar7 + 0x18,uVar3,*(code **)(param_1 + 0x10),param_4);
    if (__dest == (void *)0x0) {
      return 1;
    }
    puVar6[4] = __dest;
    puVar6[6] = sVar7 + 0x18;
  }
  else {
    __dest = (void *)puVar6[4];
  }
  *(undefined4 *)(param_1 + 0x178) = puVar6[1];
LAB_00012e38:
  puVar6[5] = sVar7;
  memcpy(__dest,param_4,sVar7);
  if (*(char *)(param_1 + 0x1d8) != '\0') {
    *(char *)(puVar6[4] + sVar7 + -1) = *(char *)(param_1 + 0x1d8);
  }
  sVar7 = param_2[1];
  *puVar6 = param_2;
  puVar6[2] = sVar7;
  puVar6[3] = param_3;
  puVar4 = puVar6;
  if ((*param_4 == '\0') && (param_2 == (size_t *)(*(int *)(param_1 + 0x164) + 0x98))) {
    puVar4 = (undefined4 *)0x0;
  }
  param_2[1] = (size_t)puVar4;
  puVar6[1] = *param_5;
  *param_5 = puVar6;
  if (param_3 != 0) {
    if (*(code **)(param_1 + 100) == (code *)0x0) {
      return 0;
    }
    if (param_2[1] == 0) {
      param_4 = (char *)0x0;
    }
    (**(code **)(param_1 + 100))(*(undefined4 *)(param_1 + 4),*param_2,param_4);
  }
  return 0;
}
