// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00030704、LAB_00120b80，根据条件分支处理，读写参数对象字段，使用常量 0x1200、0x10c2、0x430。
// 名称：FUN_00120b3c
// 地址：0x120b3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00120b3c(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar7 = param_1 + param_3;
  iVar5 = param_1 + param_2;
  cVar1 = *(char *)(iVar7 + 0x1200);
  cVar2 = *(char *)(iVar5 + 0x1200);
  uVar3 = (uint)(cVar2 != cVar1);
  if (cVar2 != -1 && cVar2 == cVar1) {
    iVar6 = (int)*(short *)(param_1 + param_2 * 4 + 0x10c2) -
            (int)*(short *)(param_1 + param_3 * 4 + 0x10c2);
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    uVar3 = (uint)(param_4 <= iVar6);
    if (6 < ((int)*(short *)(param_1 + (param_2 + 0x430) * 4) -
            (int)*(short *)(param_1 + (param_3 + 0x430) * 4)) + 3U) {
      uVar3 = 1;
    }
  }
  if (*(int *)(&DAT_00030704 + param_1) == 2) {
    if (uVar3 == 0) {
      iVar6 = (int)*(short *)(param_1 + param_2 * 4 + 0x1162) -
              (int)*(short *)(param_1 + param_3 * 4 + 0x1162);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      if (((int)*(short *)(param_1 + (param_2 + 0x458) * 4) -
          (int)*(short *)(param_1 + (param_3 + 0x458) * 4)) + 3U < 7 &&
          (iVar6 < param_4 && *(char *)(iVar5 + 0x1228) == *(char *)(iVar7 + 0x1228)))
      goto LAB_00120b80;
    }
    if (*(char *)(iVar5 + 0x1228) == cVar1 && *(char *)(iVar7 + 0x1228) == cVar2) {
      iVar5 = param_1 + param_2 * 4;
      param_1 = param_1 + param_3 * 4;
      uVar3 = ((int)*(short *)(iVar5 + 0x10c0) - (int)*(short *)(param_1 + 0x1160)) + 3;
      uVar4 = ((int)*(short *)(iVar5 + 0x1160) - (int)*(short *)(param_1 + 0x10c0)) + 3;
      if (uVar4 < 7) {
        uVar4 = uVar3;
      }
      iVar7 = (int)*(short *)(iVar5 + 0x10c2) - (int)*(short *)(param_1 + 0x1162);
      if (6 < uVar4) {
        uVar3 = 1;
      }
      iVar5 = (int)*(short *)(iVar5 + 0x1162) - (int)*(short *)(param_1 + 0x10c2);
      if (uVar4 < 7) {
        uVar3 = 0;
      }
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar5 < 0) {
        iVar5 = -iVar5;
      }
      if (iVar5 < iVar7) {
        iVar5 = iVar7;
      }
      if (param_4 <= iVar5) {
        uVar3 = uVar3 | 1;
      }
    }
    else {
      uVar3 = 1;
    }
  }
LAB_00120b80:
  return uVar3;
}
