// 功能：对指定 socket 的发送路由执行 ICMP 重定向处理：先通过 socket 查找路由，再调用 __ip_do_redirect 更新路由与邻居信息。
// 名称：ipv4_sk_redirect
// 地址：0xc06521c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_sk_redirect(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  byte bStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  if (param_2 == 0) {
    uStack_42 = 0;
    bStack_44 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
  }
  else {
    uStack_50 = *(undefined4 *)(param_2 + 0x14);
    bStack_44 = *(byte *)(param_2 + 0x1e0) & 0x1e |
                (byte)((*(uint *)(param_2 + 0x50) & 0x3fff) >> 0xd);
    uStack_48 = *(undefined4 *)(param_2 + 0x140);
    if ((int)((uint)*(byte *)(param_2 + 0x1e4) << 0x1c) < 0) {
      uStack_42 = 0xff;
    }
    else {
      uStack_42 = *(undefined1 *)(param_2 + 0xe1);
    }
  }
  uStack_30 = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0xc);
  uStack_2c = *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x10);
  uStack_4c = 1;
  uStack_43 = 0;
  uStack_41 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uVar1 = __ip_route_output_key_hash(&DAT_c082e2c8,&uStack_50,0xffffffff);
  if (uVar1 < 0xfffff001) {
    __ip_do_redirect(uVar1,param_1,&uStack_50,0);
    dst_release(uVar1);
  }
  return;
}
