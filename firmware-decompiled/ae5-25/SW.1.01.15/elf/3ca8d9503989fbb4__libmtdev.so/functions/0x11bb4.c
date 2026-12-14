// 功能：实现 mtdev_fetch_event：查询、读取或获取所需数据；调用 memmove、read、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mtdev_fetch_event
// 地址：0x11bb4
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

ssize_t mtdev_fetch_event(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint __n;
  int iVar7;
  int iVar8;
  void *__dest;

  iVar8 = *(int *)(param_1 + 0x154);
  __dest = (void *)(iVar8 + 0x24);
  iVar3 = *(int *)(iVar8 + 0x20);
  __n = *(int *)(iVar8 + 0x1c) - iVar3;
  if (__n < 0x10) {
    if (__n != 0 && iVar3 != 0) {
      memmove(__dest,(void *)(iVar3 + (int)__dest),__n);
    }
    *(uint *)(iVar8 + 0x1c) = __n;
    *(undefined4 *)(iVar8 + 0x20) = 0;
    while (sVar2 = read(param_2,(void *)((int)__dest + __n),0x2000 - __n), sVar2 == -1) {
      piVar1 = __errno_location();
      if (*piVar1 != 4) {
        return -1;
      }
      __n = *(uint *)(iVar8 + 0x1c);
    }
    if (sVar2 < 1) {
      return sVar2;
    }
    iVar3 = *(int *)(iVar8 + 0x20);
    iVar7 = sVar2 + *(int *)(iVar8 + 0x1c);
    *(int *)(iVar8 + 0x1c) = iVar7;
    if ((uint)(iVar7 - iVar3) < 0x10) {
      return 0;
    }
  }
  uVar4 = *(undefined4 *)((int)__dest + iVar3 + 4);
  uVar5 = *(undefined4 *)((int)__dest + iVar3 + 8);
  uVar6 = *(undefined4 *)((int)__dest + iVar3 + 0xc);
  *param_3 = *(undefined4 *)((int)__dest + iVar3);
  param_3[1] = uVar4;
  param_3[2] = uVar5;
  param_3[3] = uVar6;
  *(int *)(iVar8 + 0x20) = *(int *)(iVar8 + 0x20) + 0x10;
  return 1;
}
