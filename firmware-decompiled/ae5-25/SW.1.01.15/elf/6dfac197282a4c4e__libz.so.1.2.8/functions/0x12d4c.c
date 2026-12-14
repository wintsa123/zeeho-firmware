// 功能：实现 deflateReset：清理、释放相关资源或注销对象；调用 deflateResetKeep、memset，操作全局量 DAT_0002ce62、DAT_0002ce60，根据条件分支处理，读写参数对象字段。
// 名称：deflateReset
// 地址：0x12d4c
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

int deflateReset(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  void *__s;
  int iVar4;
  int iVar5;

  iVar3 = deflateResetKeep();
  if (iVar3 == 0) {
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar4 = *(int *)(iVar5 + 0x4c);
    __s = *(void **)(iVar5 + 0x44);
    *(int *)(iVar5 + 0x3c) = *(int *)(iVar5 + 0x2c) << 1;
    *(undefined2 *)((int)__s + (iVar4 + 0x7fffffff) * 2) = 0;
    memset(__s,0,(iVar4 + -1) * 2);
    *(undefined4 *)(iVar5 + 0x6c) = 0;
    iVar4 = *(int *)(iVar5 + 0x84) * 0xc;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x74) = 0;
    uVar1 = *(ushort *)(&DAT_0002ce62 + iVar4);
    *(uint *)(iVar5 + 0x8c) = (uint)*(ushort *)(&DAT_0002ce60 + iVar4);
    uVar2 = *(ushort *)(&DAT_0002ce64 + iVar4);
    *(uint *)(iVar5 + 0x80) = (uint)uVar1;
    *(uint *)(iVar5 + 0x90) = (uint)uVar2;
    *(uint *)(iVar5 + 0x7c) = (uint)*(ushort *)(&DAT_0002ce66 + iVar4);
    *(undefined4 *)(iVar5 + 0x16b4) = 0;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 2;
    *(undefined4 *)(iVar5 + 0x60) = 2;
    *(undefined4 *)(iVar5 + 0x48) = 0;
  }
  return iVar3;
}
