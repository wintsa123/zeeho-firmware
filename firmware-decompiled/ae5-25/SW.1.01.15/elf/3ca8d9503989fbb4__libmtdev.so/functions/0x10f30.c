// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010c48，操作全局量 DAT_0001275c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010f30
// 地址：0x10f30
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void FUN_00010f30(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;

  uVar5 = param_2 & 0x1f;
  uVar3 = param_2 + 0x1f & (int)param_2 >> 0x20;
  if (param_2 < 0xffffffe1) {
    uVar3 = param_2;
  }
  if (-1 < (int)-param_2) {
    uVar5 = -(-param_2 & 0x1f);
  }
  uVar4 = 0;
  if ((*(uint *)(param_3 + ((int)uVar3 >> 5) * 4) >> (uVar5 & 0xff) & 1) != 0) {
    if (param_2 == 0x2f) {
      iVar1 = param_1 + 0x34;
    }
    else {
      iVar2 = *(int *)(&DAT_0001275c + param_2 * 4);
      iVar1 = 0;
      if (iVar2 != 0) {
        if (iVar2 + -1 < 0xb) {
          iVar1 = (iVar2 + -1) * 0x18 + param_1 + 0x4c;
        }
        else {
          iVar1 = (iVar2 + -0xc) * 0x18 + 4 + *(int *)(param_1 + 0x154);
        }
      }
    }
    iVar1 = FUN_00010c48(iVar1,param_2,param_4,param_4,param_4);
    uVar4 = 0;
    if (iVar1 != 0) {
      uVar4 = 1;
    }
  }
  if (param_2 == 0x2f) {
    *(undefined4 *)(param_1 + 4) = uVar4;
    return;
  }
  iVar1 = *(int *)(&DAT_0001275c + param_2 * 4);
  if (iVar1 != 0) {
    if (iVar1 + -1 < 0xb) {
      *(undefined4 *)(param_1 + (iVar1 + 1) * 4) = uVar4;
      return;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x154) + (iVar1 + -0xc) * 4) = uVar4;
  }
  return;
}
