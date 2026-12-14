// 功能：igmp6_mc 序列遍历推进：跳过空设备，定位下一个 inet6_dev 及其组播地址项。
// 名称：igmp6_mc_get_next
// 地址：0xc06b1030
// 组件：Linux
// 反编译器：Ghidra 12.2

int igmp6_mc_get_next(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 auStack_90 [128];

  piVar3 = *(int **)(param_1 + 0x48);
  if (*(int *)(param_2 + 0x14) != 0) {
    return *(int *)(param_2 + 0x14);
  }
  iVar1 = piVar3[1];
  do {
    if (iVar1 != 0) {
      __local_bh_enable_ip(0xc06b1048,0x200);
    }
    do {
      puVar2 = *(undefined4 **)(*piVar3 + 0x34);
      if (puVar2 == &DAT_c082e368) {
        *piVar3 = 0;
LAB_c06b1082:
        piVar3[1] = 0;
        return 0;
      }
      *piVar3 = (int)(puVar2 + -0xd);
      if (puVar2 + -0xd == (undefined4 *)0x0) goto LAB_c06b1082;
      iVar1 = puVar2[100];
      piVar3[1] = iVar1;
    } while (iVar1 == 0);
    *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) =
         *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 4) + 0x200;
    iVar1 = piVar3[1];
    if (*(int *)(iVar1 + 0xc) != 0) {
      return *(int *)(iVar1 + 0xc);
    }
  } while( true );
}
