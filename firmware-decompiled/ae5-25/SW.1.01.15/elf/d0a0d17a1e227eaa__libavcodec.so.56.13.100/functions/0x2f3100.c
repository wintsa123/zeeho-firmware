// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、CARRY4，操作全局量 LAB_002f3280，根据条件分支处理，包含循环遍历。
// 名称：FUN_002f3100
// 地址：0x2f3100
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002f3100(int param_1,uint param_2,char *param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *__s;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  bool bVar10;
  int local_3c;

  __s = (char *)(param_1 + 0x10);
  memset(__s,0,0x100);
  memset((void *)(param_1 + 0x110),0,0x100);
  uVar7 = 0x80000000;
  iVar8 = 0;
  local_3c = 0x80;
  uVar2 = 0;
  uVar5 = 0x80;
  while( true ) {
    if ((int)uVar5 <= (int)param_3 && (uVar2 != 0 && (int)uVar2 < 0x100)) {
      *(char *)(uVar2 + param_1 + 0x110) = (char)uVar5;
    }
    lVar1 = (ulonglong)-uVar7 * (ulonglong)param_2;
    uVar2 = (int)((ulonglong)lVar1 >> 0x20) +
            param_2 * ((1 - iVar8) - (uint)(uVar7 != 0)) + -uVar7 * ((int)param_2 >> 0x1f) +
            (uint)(0x7fffffff < (uint)lVar1);
    bVar10 = CARRY4(uVar7,uVar2);
    uVar7 = uVar7 + uVar2;
    iVar8 = iVar8 + ((int)uVar2 >> 0x1f) + (uint)bVar10;
    local_3c = local_3c + -1;
    if (local_3c == 0) break;
    uVar3 = (iVar8 + (uint)(0xff7fffff < uVar7)) * 0x100 | uVar7 + 0x800000 >> 0x18;
    if ((int)uVar3 <= (int)uVar5) {
      uVar3 = uVar5 + 1;
    }
    uVar2 = uVar5;
    uVar5 = uVar3;
  }
  iVar8 = -(int)param_3 + 0x100;
  if (iVar8 <= (int)param_3) {
    pcVar4 = (char *)(-(int)param_3 + 0x210 + param_1);
    do {
      while( true ) {
        pcVar9 = pcVar4 + 1;
        uVar2 = iVar8 * 0x1000000;
        if (*pcVar4 == '\0') break;
        iVar8 = iVar8 + 1;
        pcVar4 = pcVar9;
        if ((int)param_3 < (int)(pcVar9 + (-0x110 - param_1))) goto LAB_002f3280;
      }
      lVar1 = (ulonglong)(uint)(iVar8 * -0x1000000) * (ulonglong)param_2;
      uVar5 = (int)((ulonglong)lVar1 >> 0x20) +
              param_2 * ((1 - (iVar8 >> 8)) - (uint)(uVar2 != 0)) +
              iVar8 * -0x1000000 * ((int)param_2 >> 0x1f) + (uint)(0x7fffffff < (uint)lVar1);
      pcVar6 = (char *)((((int)uVar5 >> 0x1f) + (iVar8 >> 8) + (uint)CARRY4(uVar5,uVar2) +
                        (uint)(0xff7fffff < uVar5 + uVar2)) * 0x100 |
                       uVar5 + uVar2 + 0x800000 >> 0x18);
      if ((int)pcVar6 <= (int)(pcVar9 + (-0x111 - param_1))) {
        pcVar6 = pcVar9 + (-0x110 - param_1);
      }
      if ((int)param_3 <= (int)pcVar6) {
        pcVar6 = param_3;
      }
      iVar8 = iVar8 + 1;
      *pcVar4 = (char)pcVar6;
      pcVar4 = pcVar9;
    } while ((int)(pcVar9 + (-0x110 - param_1)) <= (int)param_3);
  }
LAB_002f3280:
  pcVar4 = (char *)(param_1 + 0x210);
  do {
    pcVar4 = pcVar4 + -1;
    __s = __s + 1;
    *__s = -*pcVar4;
  } while ((char *)(param_1 + 0x112) != pcVar4);
  return;
}
