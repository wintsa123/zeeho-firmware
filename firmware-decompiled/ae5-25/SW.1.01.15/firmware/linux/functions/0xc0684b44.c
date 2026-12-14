// 功能：初始化命名空间隧道：创建默认隧道设备（如ipip/gre），绑定并加入哈希表，返回错误。
// 名称：ip_tunnel_init_net
// 地址：0xc0684b44
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip_tunnel_init_net(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 auStack_54 [56];

  puVar4 = *(uint **)(*(int *)(param_1 + 0x6c0) + param_2 * 4 + 8);
  puVar3 = puVar4;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0;
  } while (puVar3 != puVar4 + 0x80);
  if (param_3 == 0) {
    *puVar4 = 0;
    return 0;
  }
  __memzero(auStack_54,0x34);
  if (param_4 != 0) {
    strlcpy(auStack_54,param_4,0x10);
  }
  rtnl_lock();
  uVar1 = __ip_tunnel_create(param_1,param_3,auStack_54);
  *puVar4 = uVar1;
  if (uVar1 < 0xfffff001) {
    *(uint *)(uVar1 + 0x88) = *(uint *)(uVar1 + 0x88) | 0x2000;
    uVar2 = ip_tunnel_bind_dev(*puVar4);
    *(undefined4 *)(*puVar4 + 0x150) = uVar2;
    ip_tunnel_add(puVar4,*puVar4 + 0x480);
  }
  rtnl_unlock();
  uVar1 = *puVar4;
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  return uVar1;
}
