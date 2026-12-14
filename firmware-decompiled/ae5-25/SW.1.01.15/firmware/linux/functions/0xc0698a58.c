// 功能：套接字离开任播组：按设备索引查找并调用 __ipv6_dev_ac_dec，释放记录的 sock 引用。
// 名称：ipv6_sock_ac_drop
// 地址：0xc0698a58
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_sock_ac_drop(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;

  iVar6 = 0;
  if ((1 << (uint)*(byte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar6 = *(int *)(param_1 + 0x1c8);
  }
  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/ipv6/anycast.c",0x95);
    dump_stack();
  }
  if (*(int **)(iVar6 + 0x54) != (int *)0x0) {
    piVar3 = (int *)0x0;
    piVar5 = *(int **)(iVar6 + 0x54);
    do {
      if (((param_2 == 0) || (piVar5[4] == param_2)) &&
         (iVar2 = piVar5[3],
         param_3[3] == iVar2 &&
         (piVar5[2] == param_3[2] && (piVar5[1] == param_3[1] && *piVar5 == *param_3)))) {
        if (piVar3 == (int *)0x0) {
          iVar4 = piVar5[5];
          *(int *)(iVar6 + 0x54) = iVar4;
        }
        else {
          iVar4 = piVar5[5];
          piVar3[5] = iVar4;
        }
        iVar6 = __dev_get_by_index(&DAT_c082e2c8,piVar5[4],iVar2,iVar4,param_4);
        if ((iVar6 != 0) && (*(int *)(iVar6 + 0x1c4) != 0)) {
          __ipv6_dev_ac_dec(*(int *)(iVar6 + 0x1c4),piVar5);
        }
        sock_kfree_s(param_1,piVar5,0x18);
        return 0;
      }
      piVar1 = piVar5 + 5;
      piVar3 = piVar5;
      piVar5 = (int *)*piVar1;
    } while ((int *)*piVar1 != (int *)0x0);
  }
  return 0xfffffffe;
}
