// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：ipv6_chk_acast_dev
// 地址：0xc0698470
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_chk_acast_dev(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_18;

  iVar2 = *(int *)(param_1 + 0x1c4);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
  piVar1 = *(int **)(iVar2 + 0x70);
  if (piVar1 != (int *)0x0) {
    do {
      if (((*piVar1 == *param_2 && param_2[1] == piVar1[1]) && piVar1[2] == param_2[2]) &&
          piVar1[3] == param_2[3]) {
        uVar3 = 1;
        goto LAB_c06984be;
      }
      piVar1 = (int *)piVar1[6];
    } while (piVar1 != (int *)0x0);
  }
  uVar3 = 0;
LAB_c06984be:
  uStack_18 = param_4;
  __local_bh_enable_ip(0xc06984be,0x200);
  return uVar3;
}
