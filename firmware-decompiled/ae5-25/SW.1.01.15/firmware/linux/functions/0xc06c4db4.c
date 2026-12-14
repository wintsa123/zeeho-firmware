// 功能：向请求套接字单播 flush 响应：分配32字节 skb 并 skb_put 16字节，拷贝请求 sadb_msg 前4个32位字，设置 msg_version=2、保留/错误字节清零，然后调用 pfkey_broadcast 以单播方式发回来源套接字。
// 名称：unicast_flush_resp
// 地址：0xc06c4db4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unicast_flush_resp(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __alloc_skb(0x20,0x2080020,0,0xffffffff);
  if (iVar1 == 0) {
    uVar3 = 0xffffff97;
  }
  else {
    puVar2 = (undefined4 *)skb_put(iVar1,0x10);
    uVar3 = param_2[3];
    uVar5 = *param_2;
    uVar4 = param_2[2];
    puVar2[1] = param_2[1];
    *puVar2 = uVar5;
    puVar2[3] = uVar3;
    *(undefined1 *)(puVar2 + 1) = 2;
    puVar2[2] = uVar4;
    *(undefined1 *)((int)puVar2 + 2) = 0;
    *(undefined1 *)((int)puVar2 + 5) = 0;
    uVar3 = pfkey_broadcast(iVar1,0x2080020,1,param_1,&DAT_c082e2c8);
  }
  return uVar3;
}
