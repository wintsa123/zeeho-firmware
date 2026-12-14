// 功能：接收报文路径上的重定向处理包装：从 skb 取出路由与 IP 头后交给 __ip_do_redirect 完成校验和路由更新。
// 名称：ip_do_redirect
// 地址：0xc0652270
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_do_redirect(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  byte bStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_3a;
  undefined1 uStack_39;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;

  iVar1 = *(int *)(param_3 + 0xa8);
  uStack_40 = *(undefined4 *)(param_3 + 0x88);
  uStack_3a = *(undefined1 *)(iVar1 + 9);
  uStack_48 = *(undefined4 *)(*(int *)(param_3 + 0x14) + 0xc0);
  bStack_3c = *(byte *)(iVar1 + 1) & 0x1e;
  if (param_2 != 0) {
    uStack_48 = *(undefined4 *)(param_2 + 0x14);
    bStack_3c = *(byte *)(param_2 + 0x1e0) & 0x1e |
                (byte)((*(uint *)(param_2 + 0x50) & 0x3fff) >> 0xd);
    uStack_40 = *(undefined4 *)(param_2 + 0x140);
    if ((int)((uint)*(byte *)(param_2 + 0x1e4) << 0x1c) < 0) {
      uStack_3a = 0xff;
    }
    else {
      uStack_3a = *(undefined1 *)(param_2 + 0xe1);
    }
  }
  uStack_24 = *(undefined4 *)(iVar1 + 0x10);
  uStack_28 = *(undefined4 *)(iVar1 + 0xc);
  uStack_44 = 1;
  uStack_3b = 0;
  uStack_39 = 0;
  uStack_38 = 0;
  uStack_20 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  __ip_do_redirect(param_1,param_3,&uStack_48);
  return;
}
