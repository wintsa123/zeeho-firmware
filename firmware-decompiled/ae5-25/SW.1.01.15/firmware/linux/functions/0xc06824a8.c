// 功能：在指定net命名空间注册/proc/net/ping条目：调用proc_create_data并关联ping seq操作。
// 名称：ping_proc_register
// 地址：0xc06824a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ping_proc_register(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = proc_create_data(*param_2,0x124,*(undefined4 *)(param_1 + 0x5c),param_2[2],param_2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
