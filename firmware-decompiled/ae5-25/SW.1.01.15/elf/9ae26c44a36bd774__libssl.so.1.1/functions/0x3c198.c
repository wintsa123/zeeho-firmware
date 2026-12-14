// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0003c202、LAB_0003c1b6，根据条件分支处理，读写参数对象字段，使用常量 0x800、0x300、0x10000。
// 名称：FUN_0003c198
// 地址：0x3c198
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_0003c198(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;

  if ((param_3 & 0x800) == 0) {
    if (*(int *)(((int *)param_1[1])[0x19] + 0x30) << 0x1c < 0) {
      if ((param_2 & 4) != 0) {
        return 0;
      }
      if (*param_1 == 0x300) {
        bVar1 = false;
        goto LAB_0003c202;
      }
    }
    else {
      iVar3 = *(int *)param_1[1];
      if (iVar3 != 0x10000 && 0x303 < iVar3) {
        if ((*param_1 == 0x300) && ((param_2 & 8) == 0)) {
          return 0;
        }
        goto LAB_0003c1b6;
      }
      if (*param_1 == 0x300) {
        bVar1 = false;
        goto LAB_0003c202;
      }
    }
LAB_0003c20c:
    if ((int)(param_2 << 0x1a) < 0) {
      if ((param_3 & 0x80) == 0) {
        return 0;
      }
      if (param_1[7] != 0) {
        return 0;
      }
    }
  }
  else {
    if ((*(int *)(*(int *)(param_1[1] + 100) + 0x30) << 0x1c < 0) && ((int)(param_2 << 0x1d) < 0)) {
      return 0;
    }
    if (*param_1 == 0x300) {
      bVar1 = true;
LAB_0003c202:
      if ((param_2 & 8) == 0) {
        return 0;
      }
      if (!bVar1) goto LAB_0003c20c;
    }
LAB_0003c1b6:
    if ((int)(param_2 << 0x1b) < 0) {
      return 0;
    }
  }
  uVar2 = ((param_2 ^ 0x40) & 0x7f) >> 6;
  if (param_1[0x23] == 0) {
    uVar2 = 1;
  }
  return uVar2;
}
