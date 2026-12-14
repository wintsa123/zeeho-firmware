// 功能：实现 getUsedHsConnections：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getUsedHsConnections
// 地址：0x17d7ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017d84a) */

void getUsedHsConnections(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_1 + 0x42);
  uVar3 = (uint)*(byte *)(param_1 + 0x43) + (uint)bVar1;
  if (bVar1 < uVar3) {
    iVar2 = *(int *)(param_1 + 0x20) + (short)(ushort)bVar1 * 0xe8;
    do {
      iVar2 = iVar2 + 0xe8;
    } while (iVar2 != *(int *)(param_1 + 0x20) + uVar3 * 0xe8);
  }
  return;
}
