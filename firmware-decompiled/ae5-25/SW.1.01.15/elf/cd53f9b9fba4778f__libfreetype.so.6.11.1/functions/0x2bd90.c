// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002bf20、LAB_0002bee2，根据条件分支处理，读写参数对象字段，使用常量 0x2d92、0xb6a、0xb332。
// 名称：FUN_0002bd90
// 地址：0x2bd90
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002bd90(int *param_1,int param_2,int param_3,int param_4,int param_5,uint *param_6,
                 uint *param_7)

{
  longlong lVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_2 - param_4;
  iVar3 = param_3 - param_5;
  if (*(char *)(*param_1 + 0xc0) == '\0') {
    iVar2 = param_4 - param_2;
    iVar3 = param_5 - param_3;
  }
  *param_7 = 0;
  *param_6 = 0;
  if (*(char *)((int)param_1 + 0x2d92) == '\0') {
    return;
  }
  *(int *)(param_1[1] + 0x10) =
       ((int)(short)((uint)(param_5 - param_3) >> 0x10) * (int)(short)((uint)param_2 >> 0x10) -
       (int)(short)((uint)(param_4 - param_2) >> 0x10) * (int)(short)((uint)param_3 >> 0x10)) +
       *(int *)(param_1[1] + 0x10);
  if (iVar2 < 0) {
    if (iVar3 < 0) {
      if (iVar3 * 2 != iVar2 && iVar3 * -2 <= -iVar2) goto LAB_0002bf20;
      if (iVar2 * 2 != iVar3 && iVar2 * -2 <= -iVar3) {
        *param_6 = -param_1[0xb6a];
        *param_7 = param_1[0xb6a];
        return;
      }
      iVar2 = param_1[0xb6a];
      iVar3 = -0xb332;
    }
    else {
      if (iVar3 * -2 != iVar2 && iVar3 * 2 <= -iVar2) {
LAB_0002bf20:
        *param_6 = 0;
        *param_7 = param_1[0xb6b] << 1;
        return;
      }
      if (iVar2 * -2 < iVar3) goto LAB_0002bee2;
      iVar3 = 0xb333;
      iVar2 = param_1[0xb6a];
    }
    lVar1 = (longlong)iVar2 * (longlong)iVar3 +
            (ulonglong)((int)((longlong)iVar2 * (longlong)iVar3 >> 0x3f) + 0x8000);
    *param_6 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    lVar1 = (longlong)param_1[0xb6b] * 0x1b333 + (ulonglong)((param_1[0xb6b] >> 0x1f) + 0x8000);
    *param_7 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  else {
    if (iVar3 < 0) {
      if (iVar3 * -2 < iVar2) goto LAB_0002beac;
      if (iVar2 * -2 != iVar3 && iVar2 * 2 <= -iVar3) {
        *param_6 = -param_1[0xb6a];
        *param_7 = param_1[0xb6b];
        return;
      }
      iVar2 = param_1[0xb6a];
      iVar3 = -0xb332;
    }
    else {
      if (iVar3 * 2 < iVar2) {
LAB_0002beac:
        *param_6 = 0;
        *param_7 = 0;
        return;
      }
      if (iVar2 * 2 < iVar3) {
LAB_0002bee2:
        *param_6 = param_1[0xb6a];
        *param_7 = param_1[0xb6b];
        return;
      }
      iVar3 = 0xb333;
      iVar2 = param_1[0xb6a];
    }
    lVar1 = (longlong)iVar2 * (longlong)iVar3 +
            (ulonglong)((int)((longlong)iVar2 * (longlong)iVar3 >> 0x3f) + 0x8000);
    *param_6 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
    lVar1 = (longlong)param_1[0xb6b] * 0x4ccd + (ulonglong)((param_1[0xb6b] >> 0x1f) + 0x8000);
    *param_7 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  }
  return;
}
