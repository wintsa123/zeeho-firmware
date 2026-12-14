// 功能：注销IPv4隧道协议handler：mutex下摘除并synchronize_net等待。
// 名称：xfrm4_tunnel_deregister
// 地址：0xc0686a84
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm4_tunnel_deregister(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  mutex_lock(&DAT_c0831c08);
  if (param_2 == 2) {
    piVar1 = &DAT_c0802e58;
  }
  else {
    piVar1 = &DAT_c0802e60;
    if (param_2 == 10) {
      piVar1 = &DAT_c0802e5c;
    }
  }
  iVar2 = *piVar1;
  do {
    if (iVar2 == 0) {
      uVar3 = 0xfffffffe;
LAB_c0686ac2:
      mutex_unlock(&DAT_c0831c08);
      synchronize_net();
      return uVar3;
    }
    if (param_1 == iVar2) {
      uVar3 = 0;
      *piVar1 = *(int *)(param_1 + 8);
      goto LAB_c0686ac2;
    }
    piVar1 = (int *)(iVar2 + 8);
    iVar2 = *(int *)(iVar2 + 8);
  } while( true );
}
