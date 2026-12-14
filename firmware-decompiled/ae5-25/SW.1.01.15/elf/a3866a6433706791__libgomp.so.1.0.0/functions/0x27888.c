// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_000278f2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00027888
// 地址：0x27888
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00027888(int param_1,int param_2,uint param_3,int param_4,uint *param_5,uint *param_6,
                uint *param_7,int param_8,int param_9,int param_10,int param_11)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  size_t __n;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;

  if (param_4 == 1) {
    __n = (size_t)((ulonglong)param_3 * (ulonglong)*param_5);
    if ((((int)((ulonglong)param_3 * (ulonglong)*param_5 >> 0x20) == 0) &&
        (iVar6 = (int)((ulonglong)param_3 * (ulonglong)*param_6),
        (int)((ulonglong)param_3 * (ulonglong)*param_6 >> 0x20) == 0)) &&
       (iVar8 = (int)((ulonglong)param_3 * (ulonglong)*param_7),
       (int)((ulonglong)param_3 * (ulonglong)*param_7 >> 0x20) == 0)) {
      if (param_10 == 0 && param_11 == 0) {
        memcpy((void *)(param_1 + iVar6),(void *)(param_2 + iVar8),__n);
        return 0;
      }
      if (param_11 == 0) {
        iVar6 = (**(code **)(param_10 + 0x40))
                          (*(undefined4 *)(param_10 + 8),param_1 + iVar6,param_2 + iVar8,__n);
      }
      else if (param_10 == 0) {
        iVar6 = (**(code **)(param_11 + 0x3c))
                          (*(undefined4 *)(param_11 + 8),param_1 + iVar6,param_2 + iVar8,__n);
      }
      else {
        if (param_10 != param_11) {
          return 0x16;
        }
        iVar6 = (**(code **)(param_10 + 0x44))
                          (*(undefined4 *)(param_10 + 8),param_1 + iVar6,param_2 + iVar8,__n);
      }
      if (iVar6 != 0) {
        return 0;
      }
    }
  }
  else if (param_4 < 2) {
    uVar4 = param_3;
    uVar5 = param_3;
LAB_000278f2:
    if (((int)((ulonglong)uVar4 * (ulonglong)*param_6 >> 0x20) == 0) &&
       ((int)((ulonglong)uVar5 * (ulonglong)*param_7 >> 0x20) == 0)) {
      if (*param_5 == 0) {
        return 0;
      }
      uVar7 = 0;
      iVar6 = param_2 + (int)((ulonglong)uVar5 * (ulonglong)*param_7);
      iVar8 = param_1 + (int)((ulonglong)uVar4 * (ulonglong)*param_6);
      do {
        uVar7 = uVar7 + 1;
        iVar3 = FUN_00027888(iVar8,iVar6,param_3,param_4 + -1,param_5 + 1,param_6 + 1,param_7 + 1,
                             param_8 + 4,param_9 + 4,param_10,param_11);
        if (iVar3 != 0) {
          return iVar3;
        }
        iVar6 = iVar6 + uVar5;
        iVar8 = iVar8 + uVar4;
      } while (uVar7 < *param_5);
      return 0;
    }
  }
  else {
    lVar2 = (ulonglong)param_3 * (ulonglong)*(uint *)(param_8 + 4);
    uVar4 = (uint)lVar2;
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) &&
       (lVar2 = (ulonglong)param_3 * (ulonglong)*(uint *)(param_9 + 4), uVar5 = (uint)lVar2,
       (int)((ulonglong)lVar2 >> 0x20) == 0)) {
      puVar10 = (uint *)(param_9 + 4);
      puVar9 = (uint *)(param_8 + 4);
      iVar6 = 1;
      do {
        iVar6 = iVar6 + 1;
        if (param_4 == iVar6) {
          goto LAB_000278f2;
        }
        puVar9 = puVar9 + 1;
        uVar1 = (ulonglong)uVar4;
        uVar4 = (uint)(uVar1 * *puVar9);
        if ((int)(uVar1 * *puVar9 >> 0x20) != 0) {
          return 0x16;
        }
        puVar10 = puVar10 + 1;
        uVar1 = (ulonglong)uVar5;
        uVar5 = (uint)(uVar1 * *puVar10);
      } while ((int)(uVar1 * *puVar10 >> 0x20) == 0);
    }
  }
  return 0x16;
}
