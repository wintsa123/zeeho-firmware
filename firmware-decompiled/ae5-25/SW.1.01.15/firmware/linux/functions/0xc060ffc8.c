// 功能：递减 binder_ref 的强/弱引用计数，校验下溢；计数归零后释放其节点引用并在强弱计数均为零时删除 ref 项。
// 名称：binder_dec_ref
// 地址：0xc060ffc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int binder_dec_ref(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    if (param_1[0xd] == 0) {
      printk(&DAT_c0781b80,*(undefined4 *)(param_1[9] + 0x18),*param_1,param_1[0xb],param_1[0xc],0);
      goto LAB_c061001c;
    }
    param_1[0xd] = param_1[0xd] + -1;
  }
  else {
    if (param_1[0xc] == 0) {
      printk(&DAT_c0781b44,*(undefined4 *)(param_1[9] + 0x18),*param_1,param_1[0xb],0,param_1[0xd]);
LAB_c061001c:
      if (_DAT_c084bd64 == 0) {
        return -0x16;
      }
      _DAT_c084bd64 = 2;
      return -0x16;
    }
    iVar1 = param_1[0xc] + -1;
    param_1[0xc] = iVar1;
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = binder_dec_node(param_1[10],1);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  if ((param_1[0xc] == 0) && (param_1[0xd] == 0)) {
    binder_delete_ref(param_1);
    return 0;
  }
  return 0;
}
