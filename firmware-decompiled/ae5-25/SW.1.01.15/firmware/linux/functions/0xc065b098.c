// 功能：从监听套接字复制出子套接字：调用 sk_clone_lock 复制状态与队列，清零连接相关字段并设置父子关系。
// 名称：inet_csk_clone_lock
// 地址：0xc065b098
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_csk_clone_lock(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = sk_clone_lock(param_1,param_3,param_3,param_4,param_4);
  if (iVar4 != 0) {
    *(undefined1 *)(iVar4 + 0x12) = 3;
    *(undefined4 *)(iVar4 + 0x288) = 0;
    puVar5 = (undefined4 *)(iVar4 + 0x48);
    *(undefined2 *)(iVar4 + 0xc) = *(undefined2 *)(param_2 + 0xc);
    uVar1 = *(ushort *)(param_2 + 0xe);
    *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) & 0xfeffffff;
    *(undefined4 *)(iVar4 + 500) = 0;
    *(ushort *)(iVar4 + 0xe) = uVar1;
    *(undefined4 *)(iVar4 + 0x1ac) = 0xc06210d5;
    *(ushort *)(iVar4 + 0x1d4) = uVar1 << 8 | uVar1 >> 8;
    *(undefined4 *)(iVar4 + 0x140) = *(undefined4 *)(param_2 + 0xac);
    ExclusiveAccess((undefined4 *)(param_2 + 0x48));
    uVar2 = *(undefined4 *)(param_2 + 0x4c);
    HintPreloadData(puVar5);
    do {
      ExclusiveAccess(puVar5);
      bVar3 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar3);
    *puVar5 = *(undefined4 *)(param_2 + 0x48);
    *(undefined4 *)(iVar4 + 0x4c) = uVar2;
    *(undefined1 *)(iVar4 + 0x2d5) = 0;
    *(undefined1 *)(iVar4 + 0x2d7) = 0;
    *(undefined1 *)(iVar4 + 0x2d9) = 0;
    __memzero(iVar4 + 0x260,0x28);
  }
  return iVar4;
}
