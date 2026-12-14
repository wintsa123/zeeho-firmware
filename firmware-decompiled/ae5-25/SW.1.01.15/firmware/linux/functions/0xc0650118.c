// 功能：分配 IPv4 路由 dst 结构：根据参数决定 uncached/缓存/黑洞标志与 rtable 标志，调用 dst_alloc(&DAT_c082fbe0,dev,...) 分配，初始化 rt 的输入/输出设备、metrics 指针、refcnt 与 flags 等字段并返回指针。
// 名称：rt_dst_alloc
// 地址：0xc0650118
// 组件：Linux
// 反编译器：Ghidra 12.2

void rt_dst_alloc(undefined4 param_1,int param_2,undefined2 param_3,int param_4,char param_5,
                 char param_6)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;

  if (param_6 == '\0') {
    uVar4 = 0x11;
  }
  else {
    uVar4 = 0;
  }
  if (param_4 != 0) {
    uVar4 = uVar4 | 4;
  }
  if (param_5 != '\0') {
    uVar4 = uVar4 | 2;
  }
  iVar2 = dst_alloc(&DAT_c082fbe0,param_1,1,0xffffffff,uVar4);
  uVar1 = DAT_c082e578;
  if (iVar2 != 0) {
    uVar3 = 0;
    bVar5 = param_2 < 0;
    *(undefined2 *)(iVar2 + 0x5e) = 0;
    *(undefined4 *)(iVar2 + 0x60) = 0;
    *(undefined4 *)(iVar2 + 100) = 0;
    *(undefined4 *)(iVar2 + 0x68) = 0;
    *(undefined4 *)(iVar2 + 0x6c) = 0;
    if (bVar5) {
      uVar3 = 0x339d;
    }
    *(int *)(iVar2 + 0x58) = param_2;
    if (bVar5) {
      uVar3 = uVar3 | 0xc0650000;
    }
    *(undefined2 *)(iVar2 + 0x5c) = param_3;
    *(undefined4 *)(iVar2 + 0x54) = uVar1;
    *(undefined4 *)(iVar2 + 0x2c) = 0xc0656c59;
    *(int *)(iVar2 + 0x70) = iVar2 + 0x70;
    *(int *)(iVar2 + 0x74) = iVar2 + 0x70;
    if (bVar5) {
      *(uint *)(iVar2 + 0x28) = uVar3;
    }
  }
  return;
}
