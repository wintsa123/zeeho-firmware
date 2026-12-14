// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008fd84
// 地址：0x8fd84
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_0008fd84(int param_1,undefined1 *param_2)

{
  byte bVar1;
  void *pvVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined1 *__dest;

  iVar5 = *(int *)(param_1 + 8);
  __dest = param_2;
  if (((*(int *)(iVar5 + 0x40c) != 0) && (*(int *)(iVar5 + 0x434) != 0)) &&
     (*(int *)(iVar5 + 0x430) != 0)) {
    *param_2 = 0x6f;
    uVar6 = *(uint *)(*(int *)(param_1 + 8) + 0x430);
    if (uVar6 < 0x103) {
      if (uVar6 < 4) {
        cVar4 = '\0';
      }
      else {
        cVar4 = (char)uVar6 + -3;
      }
    }
    else {
      cVar4 = -1;
    }
    param_2[2] = cVar4;
    uVar6 = 0;
    bVar1 = **(byte **)(*(int *)(param_1 + 8) + 0x434);
    param_2[3] = bVar1;
    if (1 < *(uint *)(*(int *)(param_1 + 8) + 0x430)) {
      param_2[3] = bVar1 | *(char *)(*(int *)(*(int *)(param_1 + 8) + 0x434) + 0x10) << 4;
    }
    __dest = param_2 + 4;
    uVar3 = *(uint *)(*(int *)(param_1 + 8) + 0x430);
    if (2 < uVar3) {
      uVar3 = 3;
    }
    for (; uVar6 != uVar3; uVar6 = uVar6 + 1) {
      iVar5 = *(int *)(*(int *)(param_1 + 8) + 0x434);
      pvVar2 = memcpy(__dest,(void *)(iVar5 + uVar6 * 0x10 + 1),
                      (uint)*(byte *)(iVar5 + uVar6 * 0x10));
      __dest = (undefined1 *)
               ((int)pvVar2 +
               (uint)*(byte *)(*(int *)(*(int *)(param_1 + 8) + 0x434) + uVar6 * 0x10));
    }
    param_2[1] = ((char)__dest - ((char)param_2 + '\x01')) + -1;
  }
  return __dest;
}
