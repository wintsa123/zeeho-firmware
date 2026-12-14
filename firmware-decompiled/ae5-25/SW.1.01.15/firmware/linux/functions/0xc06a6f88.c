// 功能：seq_file 遍历让出函数：调整当前游标位置以推动 FIB6 路由遍历。
// 名称：ipv6_route_yield
// 地址：0xc06a6f88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_route_yield(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar3 = *(int *)(param_1 + 0x28);
  iVar5 = *(int *)(iVar3 + 0x30);
  if (iVar5 == 0 && *(int *)(iVar3 + 0x34) == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = *(int *)(iVar3 + 0x10);
    iVar4 = *(int *)(iVar3 + 0x34) + -1 + (uint)(iVar5 != 0);
    do {
      iVar5 = iVar5 + -1;
      iVar2 = *(int *)(iVar2 + 0x50);
      *(int *)(iVar3 + 0x30) = iVar5;
      *(int *)(iVar3 + 0x34) = iVar4;
      *(int *)(iVar3 + 0x10) = iVar2;
      if (iVar5 == 0 && iVar4 == 0) {
        if (iVar2 == 0) {
          return 0;
        }
        return 1;
      }
      iVar4 = iVar4 + -1 + (uint)(iVar5 != 0);
      uVar1 = 0;
    } while (iVar2 != 0);
  }
  return uVar1;
}
