// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b2e90、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f6b0
// 地址：0x6f6b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0006f6b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,void *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint __n;
  ushort local_44 [2];
  ushort *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined1 auStack_30 [16];

  uVar2 = 1;
  uVar3 = param_5 + 0xf;
  local_40 = local_44;
  uStack_38 = 2;
  local_3c = param_2;
  local_34 = param_3;
  while( true ) {
    if (uVar3 >> 4 < uVar2) {
      return 0;
    }
    local_44[0] = (ushort)((uVar2 & 0xff) << 8) | (ushort)(uVar2 >> 8) & 0xff;
    iVar1 = FUN_000b2e90(param_1,2,&local_40,&uStack_38,auStack_30);
    if (iVar1 != 0) break;
    __n = param_5;
    if (0xf < param_5) {
      __n = 0x10;
    }
    uVar2 = uVar2 + 1;
    memcpy(param_4,auStack_30,__n);
    param_5 = param_5 - __n;
    param_4 = (void *)((int)param_4 + __n);
  }
  return 0xffffffff;
}
