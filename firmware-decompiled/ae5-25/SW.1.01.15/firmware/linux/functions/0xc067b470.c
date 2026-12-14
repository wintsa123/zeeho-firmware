// 功能：在/proc/net/igmp_mcf遍历中定位下一个组播源项：跨mc_list与source数组前进，返回对应位置。
// 名称：igmp_mcf_get_next
// 地址：0xc067b470
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp_mcf_get_next(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_18;

  iVar1 = *param_2;
  piVar3 = *(int **)(param_1 + 0x48);
  uStack_18 = param_4;
  do {
    if (iVar1 != 0) {
      return iVar1;
    }
    __local_bh_enable_ip(0xc067b486,0x200);
    iVar1 = *(int *)(piVar3[2] + 0x1c);
    piVar3[2] = iVar1;
    while (iVar1 == 0) {
      do {
        puVar2 = *(undefined4 **)(*piVar3 + 0x34);
        if (puVar2 == &DAT_c082e368) {
          *piVar3 = 0;
LAB_c067b4d4:
          piVar3[1] = 0;
          return 0;
        }
        *piVar3 = (int)(puVar2 + -0xd);
        if (puVar2 + -0xd == (undefined4 *)0x0) goto LAB_c067b4d4;
        iVar1 = puVar2[0x62];
        piVar3[1] = iVar1;
      } while (iVar1 == 0);
      iVar1 = *(int *)(iVar1 + 0x10);
      piVar3[2] = iVar1;
    }
    *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) =
         *(int *)(((uint)&uStack_18 & 0xffffe000) + 4) + 0x200;
    iVar1 = *(int *)(piVar3[2] + 0xc);
  } while( true );
}
