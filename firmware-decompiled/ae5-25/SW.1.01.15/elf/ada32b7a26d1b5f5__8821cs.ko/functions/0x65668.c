// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000654ee、FUN_000655f6、_rtw_memcpy、_rtw_memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00065668
// 地址：0x65668
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00065668(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_38 [20];

  uVar2 = param_2;
  if (0xf < param_3) {
    uVar1 = 0;
    do {
      FUN_000654ee(param_4,uVar2);
      uVar2 = uVar2 + 0x10;
      FUN_000655f6(param_4,param_1,auStack_38);
      _rtw_memcpy(param_4,auStack_38,0x10);
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_3 >> 4);
    uVar2 = param_3 & 0xfffffff0;
    if (param_3 < 0x10) {
      uVar2 = 0x10;
    }
    uVar2 = uVar2 + param_2;
  }
  if (uVar2 < param_2 + param_3) {
    iVar3 = (param_2 + param_3) - uVar2;
    _rtw_memcpy(auStack_38,uVar2,iVar3);
    _rtw_memset(auStack_38 + iVar3,0,0x10 - iVar3);
    FUN_000654ee(param_4,auStack_38);
    FUN_000655f6(param_4,param_1,auStack_38);
    _rtw_memcpy(param_4,auStack_38,0x10);
  }
  return;
}
