// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_parse，操作全局量 DAT_0002dfd8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000222fc
// 地址：0x222fc
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint FUN_000222fc(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  ushort *puVar3;
  undefined1 auStack_1c [4];
  int local_18;
  int local_14;

  puVar3 = *(ushort **)(*(int *)(param_1 + 0x14) + 0x204);
  if (puVar3 == (ushort *)0x0) {
    return 0;
  }
  uVar2 = nla_parse(auStack_1c,2,puVar3 + 2,*puVar3 - 4,&DAT_0002dfd8);
  if (uVar2 == 0) {
    if (local_18 == 0) {
      bVar1 = *(byte *)(param_2 + 0x28);
    }
    else {
      bVar1 = *(byte *)(local_18 + 4);
      *(byte *)(param_2 + 0x28) = bVar1;
    }
    if ((bVar1 & 0xf0) == 0) {
      if (local_14 == 0) {
        bVar1 = *(byte *)(param_2 + 0x29);
      }
      else {
        bVar1 = *(byte *)(local_14 + 4);
        *(byte *)(param_2 + 0x29) = bVar1;
      }
      if ((bVar1 & 0xfc) == 0) {
        *(uint *)(param_2 + 0x10) = *(uint *)(param_2 + 0x10) | 1;
        return bVar1 & 0xfffffffc;
      }
    }
    uVar2 = 0xffffffea;
  }
  return uVar2;
}
