// 功能：功能未能确认；函数体调用了 FUN_00019680。
// 名称：Foverlapadd
// 地址：0x18590
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

void Foverlapadd(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = FUN_00019680(0x1000,param_4,param_3,param_4,param_4);
  iVar3 = 0x1000 - iVar1;
  iVar2 = iVar1;
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    iVar4 = *(int *)(param_1 + iVar5 * 4) * iVar3 + iVar2 * *(int *)(param_2 + iVar5 * 4);
    if (iVar4 < 0x8000000) {
      if (iVar4 < -0x8000fff) {
        iVar4 = -0x8000;
      }
      else {
        if (iVar4 < 0) {
          iVar4 = iVar4 + 0xfff;
        }
        iVar4 = iVar4 >> 0xc;
      }
    }
    else {
      iVar4 = 0x7fff;
    }
    *(int *)(param_3 + iVar5 * 4) = iVar4;
    iVar3 = iVar3 - iVar1;
    iVar2 = iVar2 + iVar1;
  }
  return;
}
