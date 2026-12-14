// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_000501e8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050194
// 地址：0x50194
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00050194(byte *param_1,byte *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte *__src;

  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
LAB_000501e8:
    uVar1 = 0;
  }
  else {
    __src = param_1 + 4;
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      if (*(char *)(*(int *)(__src + 0x10) + 0xe) == '\0') {
        if (0x12 < *param_2) break;
        memcpy(param_2 + (short)(ushort)*param_2 * 0x14 + 4,__src,0x14);
        *param_2 = *param_2 + 1;
        uVar2 = (uint)*param_1;
      }
      __src = __src + 0x14;
      if ((int)uVar2 <= iVar3) goto LAB_000501e8;
    } while (iVar3 != 0x13);
    uVar1 = 0xfffff830;
  }
  return uVar1;
}
