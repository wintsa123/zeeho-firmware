// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、CARRY4，使用字符串 "%u:%u:%u.%u"，并访问全局量 LAB_000a7980，根据条件分支处理。
// 名称：FUN_000a7914
// 地址：0xa7914
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_000a7914(undefined4 param_1)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c [2];

  puVar6 = local_1c;
  iVar2 = __isoc99_sscanf(param_1,"%u:%u:%u.%u",&local_28,&local_24,&local_20,local_1c);
  if (iVar2 == 4) {
    lVar1 = (longlong)local_28 * 0xe10 +
            ((longlong)(int)((ulonglong)((longlong)local_24 * 0x3c) >> 0x20) << 0x20 |
            (longlong)local_24 * 0x3c & 0xffffffffU) + (longlong)local_20;
  }
  else {
    iVar2 = __isoc99_sscanf(param_1,"%u:%u.%u",&local_24,&local_20,local_1c,puVar6);
    if (iVar2 != 3) {
      iVar2 = 0;
      iVar5 = -0x80000000;
      goto LAB_000a7980;
    }
    lVar1 = (longlong)local_24 * 0x3c + (longlong)local_20;
  }
  iVar2 = (int)((ulonglong)lVar1 >> 0x20);
  uVar3 = (uint)lVar1;
  lVar1 = lVar1 + CONCAT44(((((iVar2 << 5 | uVar3 >> 0x1b) - iVar2) - (uint)(uVar3 * 0x20 < uVar3))
                            * 2 + (uint)CARRY4(uVar3 * 0x1f,uVar3 * 0x1f)) * 2 +
                           (uint)CARRY4(uVar3 * 0x3e,uVar3 * 0x3e),uVar3 * 0x7c);
  uVar3 = (uint)lVar1;
  uVar4 = uVar3 * 8;
  iVar2 = uVar4 + local_1c[0];
  iVar5 = ((int)((ulonglong)lVar1 >> 0x20) * 8 | uVar3 >> 0x1d) +
          ((int)local_1c[0] >> 0x1f) + (uint)CARRY4(uVar4,local_1c[0]);
LAB_000a7980:
  return CONCAT44(iVar5,iVar2);
}
