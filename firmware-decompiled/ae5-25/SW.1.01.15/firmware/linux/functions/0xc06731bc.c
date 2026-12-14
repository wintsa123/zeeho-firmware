// 功能：注册 UDP /proc 文件：填充序列操作回调 start/next/stop，以只读权限调用 proc_create_data 在 net->proc_net 下创建节点，失败返回 -ENOMEM。
// 名称：udp_proc_register
// 地址：0xc06731bc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 udp_proc_register(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  param_2[4] = 0xc06721e1;
  param_2[6] = 0xc0672209;
  param_2[5] = 0xc0673301;
  iVar1 = proc_create_data(*param_2,0x124,*(undefined4 *)(param_1 + 0x5c),param_2[3],param_2);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
