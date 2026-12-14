// 功能：实现 getUsedHfConnections：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：getUsedHfConnections
// 地址：0x17d794
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0017d7de) */

void getUsedHfConnections(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(byte *)(param_1 + 0x42) != 0) {
    iVar2 = *(int *)(param_1 + 0x20);
    iVar1 = iVar2 + (short)(ushort)*(byte *)(param_1 + 0x42) * 0xe8;
    do {
      iVar2 = iVar2 + 0xe8;
    } while (iVar2 != iVar1);
  }
  return;
}
