// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_00016302，根据条件分支处理，包含循环遍历。
// 名称：FUN_00016250
// 地址：0x16250
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00016250(int *param_1)

{
  bool bVar1;
  void *__dest;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint __n;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 local_118 [256];

  uVar4 = param_1[1];
  iVar2 = param_1[2];
  iVar3 = param_1[3];
  puVar7 = local_118;
  if (uVar4 < 0x100) {
    if (iVar3 + 7 < 8) {
      param_1[2] = 0;
      param_1[3] = 0;
      return 1;
    }
    bVar1 = true;
  }
  else {
    puVar6 = (undefined1 *)*param_1;
    puVar7 = puVar6;
    if (iVar3 + 7 < 8) {
      param_1[2] = 0;
      param_1[3] = 0;
      goto LAB_00016302;
    }
    bVar1 = false;
  }
  uVar4 = iVar3 + 7;
  do {
    uVar4 = uVar4 - 8;
    uVar5 = (iVar2 << 7 | 0x7fU) >> (uVar4 & 0xff);
    *puVar7 = (char)uVar5;
    if ((uVar5 & 0xff) == 0xff) {
      puVar7[1] = 0;
      puVar7 = puVar7 + 2;
    }
    else {
      puVar7 = puVar7 + 1;
    }
  } while (7 < (int)uVar4);
  param_1[2] = 0;
  param_1[3] = 0;
  if (bVar1) {
    uVar4 = (int)puVar7 - (int)local_118;
    if (uVar4 != 0) {
      __dest = (void *)*param_1;
      uVar5 = param_1[1];
      puVar7 = local_118;
      do {
        __n = uVar5;
        if (uVar4 <= uVar5) {
          __n = uVar4;
        }
        memcpy(__dest,puVar7,__n);
        uVar5 = param_1[1] - __n;
        __dest = (void *)(*param_1 + __n);
        param_1[1] = uVar5;
        *param_1 = (int)__dest;
        if (uVar5 == 0) {
          puVar8 = *(undefined4 **)(param_1[8] + 0x18);
          iVar2 = (*(code *)puVar8[3])();
          if (iVar2 == 0) {
            return 0;
          }
          __dest = (void *)*puVar8;
          uVar5 = puVar8[1];
          *param_1 = (int)__dest;
          param_1[1] = uVar5;
        }
        uVar4 = uVar4 - __n;
        puVar7 = puVar7 + __n;
      } while (uVar4 != 0);
    }
    return 1;
  }
  puVar6 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
LAB_00016302:
  *param_1 = (int)puVar7;
  param_1[1] = uVar4 - ((int)puVar7 - (int)puVar6);
  return 1;
}
