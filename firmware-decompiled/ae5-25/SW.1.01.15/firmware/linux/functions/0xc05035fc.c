// 功能：show 函数用于 /proc/key-users：按 uid、usage、nkeys/nikeys/qnkeys/maxkeys/qnbytes/maxbytes 格式打印 key_user 统计，root 与普通用户采用不同的配额上限值。
// 名称：proc_key_users_show
// 地址：0xc05035fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 proc_key_users_show(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = *(int *)(param_2 + 0x24);
  if (iVar1 == 0) {
    uVar2 = 1000000;
    uVar3 = 25000000;
  }
  else {
    uVar3 = 20000;
    uVar2 = 200;
    if (iVar1 == -1) {
      iVar1 = 0xfffe;
    }
  }
  seq_printf(param_1,"%5u: %5d %d/%d %d/%d %d/%d\n",iVar1,*(undefined4 *)(param_2 + 0x18),
             *(undefined4 *)(param_2 + 0x1c),*(undefined4 *)(param_2 + 0x20),
             *(undefined4 *)(param_2 + 0x28),uVar2,*(undefined4 *)(param_2 + 0x2c),uVar3);
  return 0;
}
