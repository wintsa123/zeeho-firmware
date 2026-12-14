// 功能：/proc/net/raw 序列下一项：沿当前 sock 链表后继前进，桶结束则进入下一协议桶，均无结果返回 NULL。
// 名称：raw_seq_next
// 地址：0xc067105c
// 组件：Linux
// 反编译器：Ghidra 12.2

int raw_seq_next(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  if (param_2 == 1) {
    piVar5 = *(int **)(param_1 + 0x48);
    *piVar5 = 0;
    piVar4 = (int *)(piVar5[1] + -4);
    iVar2 = 1;
    do {
      piVar4 = piVar4 + 1;
      if ((*piVar4 != 0) && (iVar1 = *piVar4 + -0x54, iVar1 != 0)) goto LAB_c0671090;
      *piVar5 = iVar2;
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x101);
LAB_c067108e:
    iVar1 = 0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x48);
    if ((*(int *)(param_2 + 0x54) == 0) || (iVar1 = *(int *)(param_2 + 0x54) + -0x54, iVar1 == 0)) {
      iVar2 = *piVar4;
      do {
        iVar2 = iVar2 + 1;
        *piVar4 = iVar2;
        if (0xff < iVar2) goto LAB_c067108e;
      } while ((*(int *)(piVar4[1] + iVar2 * 4) == 0) ||
              (iVar1 = *(int *)(piVar4[1] + iVar2 * 4) + -0x54, iVar1 == 0));
    }
  }
LAB_c0671090:
  uVar3 = *param_3;
  *param_3 = uVar3 + 1;
  param_3[1] = param_3[1] + (uint)(0xfffffffe < uVar3);
  return iVar1;
}
