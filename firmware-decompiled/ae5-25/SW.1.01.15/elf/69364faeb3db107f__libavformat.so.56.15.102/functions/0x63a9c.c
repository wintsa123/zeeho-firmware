// 功能：功能未能确认；可见对 av_free_packet 的调用。
// 名称：FUN_00063a9c
// 地址：0x63a9c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_00063a9c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x1c) = 0xffffffff;
  *(int *)(iVar4 + 0x48) = param_2;
  iVar1 = FUN_00063964(iVar4,0xffffffff,0,0,param_4);
  if (iVar1 < 0) {
    av_free_packet(*(undefined4 *)(iVar4 + 0x48));
    piVar2 = (int *)(iVar4 + 0x206c);
    do {
      piVar2 = piVar2 + 1;
      iVar3 = *piVar2;
      if ((((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0)) &&
          (iVar3 = *(int *)(iVar3 + 0x20), *(int *)(iVar3 + 0x1c) == 3)) &&
         (0 < *(int *)(iVar3 + 0x20))) {
        FUN_00062d10(iVar3,param_2);
        *(undefined4 *)(iVar3 + 0x1c) = 4;
        goto LAB_00063aba;
      }
    } while (piVar2 != (int *)(iVar4 + 0xa06c));
  }
  else if (iVar1 == 0) {
LAB_00063aba:
    if (*(int *)(param_2 + 0x1c) < 0) {
      iVar1 = -4;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}
