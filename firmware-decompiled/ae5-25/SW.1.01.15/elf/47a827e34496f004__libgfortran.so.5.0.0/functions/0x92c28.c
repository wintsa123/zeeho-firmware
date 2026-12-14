// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00092850、FUN_000948bc、memcpy、memset，操作全局量 LAB_00092ca2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00092c28
// 地址：0x92c28
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00092c28(int param_1,int param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  void *__src;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint local_24 [2];

  iVar6 = *(int *)(param_1 + 0x9c);
  uVar2 = *(uint *)(param_2 + 0x10);
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xf7;
  if (uVar2 == 0xffffffff) {
    uVar2 = param_4;
  }
  else {
  }
  if (*(int *)(iVar6 + 0x5c) == 0) {
    if (param_4 < uVar2) {
      param_4 = uVar2;
    }
    if (param_4 == 0) goto LAB_00092ca2;
    uVar2 = 0;
    puVar4 = param_3;
    do {
      uVar1 = FUN_00092850(param_1,local_24);
      if (local_24[0] == 0) {
        if (uVar2 < param_4) {
          puVar3 = puVar4;
          do {
            puVar5 = puVar3 + 1;
            *puVar3 = 0x20;
            puVar3 = puVar5;
          } while (puVar5 != puVar4 + (param_4 - uVar2));
        }
        break;
      }
      uVar2 = uVar2 + 1;
      if (0xff < uVar1) {
        uVar1 = 0x3f;
      }
      puVar3 = puVar4 + 1;
      *puVar4 = (char)uVar1;
      puVar4 = puVar3;
    } while (puVar3 != param_3 + param_4);
  }
  else {
    local_24[0] = uVar2;
    __src = (void *)FUN_000948bc(param_1,local_24);
    uVar2 = local_24[0];
    if (__src != (void *)0x0) {
      if (param_4 < local_24[0]) {
        __src = (void *)((int)__src + (local_24[0] - param_4));
        uVar1 = param_4;
      }
      else {
        uVar1 = local_24[0];
      }
      memcpy(param_3,__src,uVar1);
      if (uVar2 < param_4) {
        memset(param_3 + uVar1,0x20,param_4 - uVar2);
        iVar6 = *(int *)(param_1 + 0x9c);
        goto LAB_00092ca2;
      }
    }
  }
  iVar6 = *(int *)(param_1 + 0x9c);
LAB_00092ca2:
  *(byte *)(param_1 + 0xc9) = *(byte *)(param_1 + 0xc9) & 0xf7 | (*(int *)(iVar6 + 0x7c) != 1) << 3;
  return;
}
