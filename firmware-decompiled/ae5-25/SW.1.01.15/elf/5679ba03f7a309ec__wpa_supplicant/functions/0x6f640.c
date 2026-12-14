// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b12a8、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f640
// 地址：0x6f640
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006f640(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint __n;
  ushort local_5c [2];
  ushort *local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined1 auStack_48 [36];

  uVar2 = 1;
  uVar3 = param_5 + 0x1f;
  local_58 = local_5c;
  uStack_50 = 2;
  local_54 = param_2;
  local_4c = param_3;
  while( true ) {
    if (uVar3 >> 5 < uVar2) {
      return 0;
    }
    local_5c[0] = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
    iVar1 = FUN_000b12a8(param_1,0x20,2,&local_58,&uStack_50,auStack_48);
    if (iVar1 != 0) break;
    __n = param_5;
    if (0x1f < param_5) {
      __n = 0x20;
    }
    uVar2 = uVar2 + 1;
    memcpy(param_4,auStack_48,__n);
    param_5 = param_5 - __n;
    param_4 = (void *)((int)param_4 + __n);
  }
  return 0xffffffff;
}
