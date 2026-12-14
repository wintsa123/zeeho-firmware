// 功能：实现 profil_counter：处理相关业务逻辑；操作全局量 DAT_41e6351c、DAT_41e63520，根据条件分支处理，读写参数对象字段。
// 名称：profil_counter
// 地址：0x41e0a0ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void profil_counter(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;

  lVar1 = (ulonglong)(uint)((*(int *)(param_3 + 0x5c) - DAT_41e6351c) / 2) * (ulonglong)DAT_41e63520
  ;
  uVar2 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10;
  if (uVar2 < DAT_41e63524) {
    iVar3 = uVar2 * 2;
    *(short *)(DAT_41e63528 + iVar3) = *(short *)(DAT_41e63528 + iVar3) + 1;
  }
  return;
}
