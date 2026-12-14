// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fc60，操作全局量 LAB_0002fc98，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002fc78
// 地址：0x2fc78
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002fc78(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  if (param_2 == 0) {
    return 0;
  }
  iVar5 = 0;
  iVar6 = param_2 + -1;
LAB_0002fc98:
  do {
    iVar1 = (iVar5 + iVar6) / 2;
    iVar4 = param_1 + iVar1 * 8;
    uVar2 = FUN_0002fc60(iVar4);
    if (iVar1 == param_2 + -1) {
      if (uVar2 <= param_3) {
        return iVar4;
      }
    }
    else {
      iVar3 = FUN_0002fc60(param_1 + iVar1 * 8 + 8);
      if (uVar2 <= param_3) {
        if (param_3 <= iVar3 - 1U) {
          return iVar4;
        }
        iVar5 = iVar1 + 1;
        goto LAB_0002fc98;
      }
    }
    if (iVar1 == iVar5) {
      return 0;
    }
    iVar6 = iVar1 + -1;
  } while( true );
}
