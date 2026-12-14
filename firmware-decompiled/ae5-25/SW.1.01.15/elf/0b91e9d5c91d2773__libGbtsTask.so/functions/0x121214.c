// 功能：实现 fetchRemoteHfIndicator：查询、读取或获取所需数据；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：fetchRemoteHfIndicator
// 地址：0x121214
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00121272) */

void fetchRemoteHfIndicator(int param_1,uint param_2)

{
  short sVar1;
  ushort *puVar2;
  ushort *puVar3;

  param_1 = param_1 + (uint)*(byte *)(param_1 + 0xb16) * 0x3b0;
  sVar1 = *(short *)(param_1 + 0x48);
  puVar2 = *(ushort **)(param_1 + 0x44);
  if ((sVar1 != 0) && (*puVar2 != param_2)) {
    puVar3 = puVar2 + ((ushort)(sVar1 - 1) + 1) * 3;
    do {
      puVar2 = puVar2 + 3;
      if (puVar2 == puVar3) {
        return;
      }
    } while (*puVar2 != param_2);
  }
  return;
}
