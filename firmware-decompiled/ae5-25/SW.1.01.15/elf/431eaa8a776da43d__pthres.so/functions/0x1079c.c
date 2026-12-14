// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove，操作全局量 DAT_00021054、DAT_00021050，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001079c
// 地址：0x1079c
// 组件：pthres.so
// 反编译器：Ghidra 12.2

int FUN_0001079c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar3 = (*(code *)**(undefined4 **)(*(int *)(param_1 + 4) + 0xc))();
  if ((iVar3 < 0) || (iVar3 == 0)) {
    return iVar3;
  }
  iVar5 = 0;
  iVar6 = 0;
  do {
    uVar2 = DAT_00021054;
    uVar1 = DAT_00021050;
    if ((uint)param_2[2] < *(uint *)(param_1 + 0x10)) {
      if (DAT_0002104c == 0) goto LAB_00010802;
      DAT_0002104c = 0;
      param_2[2] = 0;
      *param_2 = uVar1;
      param_2[1] = uVar2;
LAB_000107ee:
      iVar6 = iVar6 + 1;
      param_2 = param_2 + 5;
    }
    else {
      if ((uint)param_2[2] <= *(uint *)(param_1 + 0x14)) {
        DAT_00021050 = *param_2;
        DAT_00021054 = param_2[1];
        DAT_0002104c = 1;
        goto LAB_000107ee;
      }
LAB_00010802:
      iVar4 = (iVar3 - iVar6) + -1;
      if (iVar4 < 1) {
        return iVar6;
      }
      memmove(param_2,param_2 + 5,iVar4 * 0x14);
    }
    iVar5 = iVar5 + 1;
    if (iVar3 == iVar5) {
      return iVar6;
    }
  } while( true );
}
