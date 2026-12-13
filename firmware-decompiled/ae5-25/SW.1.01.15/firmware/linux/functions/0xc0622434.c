// 功能：注册 pernet_operations。
// 名称：register_pernet_operations
// 地址：0xc0622434
// 组件：Linux
// 反编译器：Ghidra 12.2

int register_pernet_operations(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uStack_30;
  undefined1 auStack_2c [20];

  iVar1 = param_2[5];
  if (iVar1 != 0) {
    while (iVar1 = ida_get_new_above(0xc084beb0,1,iVar1), iVar1 < 0) {
      if (iVar1 != -0xb) {
        return iVar1;
      }
      ida_pre_get(0xc084beb0,0x24000c0);
      iVar1 = param_2[5];
    }
    uVar2 = *(uint *)param_2[5];
    if (*(uint *)param_2[5] < DAT_c082eb70) {
      uVar2 = DAT_c082eb70;
    }
    DAT_c082eb70 = uVar2;
  }
  if (DAT_c084beac == '\0') {
    puVar3 = *(undefined4 **)(param_1 + 4);
    *(int **)(param_1 + 4) = param_2;
    *param_2 = param_1;
    param_2[1] = (int)puVar3;
    *puVar3 = param_2;
    iVar1 = 0;
  }
  else {
    iVar1 = ops_init_constprop_0(param_2);
    if (iVar1 != 0) {
      uStack_30 = 0xc0443039;
      __wait_rcu_gp(0,1,&uStack_30,auStack_2c);
      if ((undefined4 *)param_2[5] != (undefined4 *)0x0) {
        ida_remove(0xc084beb0,*(undefined4 *)param_2[5]);
      }
    }
  }
  return iVar1;
}
