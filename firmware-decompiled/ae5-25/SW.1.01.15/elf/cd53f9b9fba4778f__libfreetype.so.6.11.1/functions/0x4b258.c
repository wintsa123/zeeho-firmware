// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、memcpy，操作全局量 LAB_0004b2a6、LAB_0004b360，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b258
// 地址：0x4b258
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0004b258(int param_1,int param_2,int param_3,int *param_4)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int local_30;
  uint local_2c [2];

  uVar7 = param_3 - *(int *)(param_1 + 0x18);
  if (*(uint *)(param_1 + 0x1c) <= uVar7) {
    return 6;
  }
  iVar4 = *(int *)(param_1 + 0x14);
  iVar8 = uVar7 * 0x10;
  param_1 = param_1 + 0x20;
  iVar12 = *(int *)(iVar4 + 0x10);
  iVar9 = param_1 + iVar8;
  uVar10 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(iVar9 + 0xc) = 0;
  iVar4 = (**(code **)(iVar12 + 0x18))(iVar4,param_3,param_2,&local_30);
  if ((((iVar4 != 0) || (iVar4 = *(int *)(local_30 + 0x54), *(int *)(iVar4 + 0x48) != 0x62697473))
      || (uVar7 = *(uint *)(iVar4 + 0x4c), (uVar7 & 0xffffff00) != 0)) ||
     ((*(uint *)(iVar4 + 0x50) & 0xffffff00) != 0)) goto LAB_0004b2a6;
  iVar12 = *(int *)(iVar4 + 0x54);
  cVar1 = (char)iVar12;
  if (((iVar12 != cVar1) ||
      (cVar2 = (char)*(int *)(iVar4 + 100), *(int *)(iVar4 + 100) != (int)cVar2)) ||
     ((cVar3 = (char)*(int *)(iVar4 + 0x68), *(int *)(iVar4 + 0x68) != (int)cVar3 ||
      ((iVar5 = *(int *)(iVar4 + 0x40) + 0x20, iVar11 = iVar5 * 0x40000,
       iVar11 >> 0x18 != iVar5 >> 6 ||
       (iVar6 = *(int *)(iVar4 + 0x44) + 0x20, iVar5 = iVar6 * 0x40000, iVar5 >> 0x18 != iVar6 >> 6)
       ))))) goto LAB_0004b2a6;
  if (iVar12 < 0) {
    iVar12 = -iVar12;
  }
  *(char *)(param_1 + iVar8) = (char)*(uint *)(iVar4 + 0x50);
  *(char *)(iVar9 + 1) = (char)uVar7;
  *(char *)(iVar9 + 9) = (char)((uint)iVar5 >> 0x18);
  *(char *)(iVar9 + 2) = cVar2;
  *(char *)(iVar9 + 3) = cVar3;
  *(char *)(iVar9 + 8) = (char)((uint)iVar11 >> 0x18);
  *(short *)(iVar9 + 6) = (short)cVar1;
  *(undefined1 *)(iVar9 + 4) = *(undefined1 *)(iVar4 + 0x5e);
  *(char *)(iVar9 + 5) = *(char *)(iVar4 + 0x5c) + -1;
  __dest = (void *)ft_mem_alloc(uVar10,uVar7 * iVar12,local_2c);
  *(void **)(iVar9 + 0xc) = __dest;
  if (local_2c[0] == 0) {
    memcpy(__dest,*(void **)(iVar4 + 0x58),uVar7 * iVar12);
    if (param_4 != (int *)0x0) goto LAB_0004b360;
  }
  else {
    if (param_4 == (int *)0x0) {
      if ((local_2c[0] & 0xff) == 0x40) {
        return local_2c[0];
      }
      *(undefined2 *)(param_1 + iVar8) = 0xff;
      *(undefined4 *)(iVar9 + 0xc) = 0;
      return 0;
    }
LAB_0004b360:
    uVar7 = (uint)*(short *)(iVar9 + 6);
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
    }
    *param_4 = (uint)*(byte *)(iVar9 + 1) * (uVar7 & 0xffff);
  }
  if (local_2c[0] == 0) {
    return 0;
  }
  if ((local_2c[0] & 0xff) == 0x40) {
    return local_2c[0];
  }
LAB_0004b2a6:
  *(undefined2 *)(param_1 + iVar8) = 0xff;
  *(undefined4 *)(iVar9 + 0xc) = 0;
  if (param_4 == (int *)0x0) {
    return 0;
  }
  *param_4 = 0;
  return 0;
}
