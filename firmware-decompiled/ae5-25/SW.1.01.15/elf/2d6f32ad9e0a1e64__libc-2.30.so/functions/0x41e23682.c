// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ecb_crypt、bcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e23682
// 地址：0x41e23682
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e23682(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint local_24;
  uint local_20;
  uint local_1c;

  puVar3 = *(uint **)(param_2 + 4);
  local_24 = *puVar3;
  local_20 = puVar3[1];
  local_1c = puVar3[2];
  iVar2 = *(int *)(param_1 + 0x24);
  iVar1 = ecb_crypt((char *)(param_1 + 0x18),(char *)&local_24,8,1);
  if (iVar1 < 2) {
    local_24 = (local_24 << 0x18 | (local_24 >> 8 & 0xff) << 0x10 | (local_24 >> 0x10 & 0xff) << 8 |
               local_24 >> 0x18) + 1;
    local_20 = local_20 << 0x18 | (local_20 >> 8 & 0xff) << 0x10 | (local_20 >> 0x10 & 0xff) << 8 |
               local_20 >> 0x18;
    iVar1 = bcmp((void *)(iVar2 + 0x58),&local_24,8);
    if (iVar1 == 0) {
      *(uint *)(iVar2 + 0x30) = local_1c;
      *(undefined4 *)(iVar2 + 0x34) = 1;
      return 1;
    }
  }
  return 0;
}
