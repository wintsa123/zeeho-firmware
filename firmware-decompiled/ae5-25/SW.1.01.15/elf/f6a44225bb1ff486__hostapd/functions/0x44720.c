// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075762、FUN_00075458、FUN_00075882、FUN_00033dac、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00044720
// 地址：0x44720
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00044720(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x4c), iVar1 != 0)) {
    FUN_00075762(*(undefined4 *)(iVar1 + 100));
    FUN_00075458(*(undefined4 *)(iVar1 + 0x7c),0);
    FUN_00075458(*(undefined4 *)(iVar1 + 0x80),0);
    FUN_00075458(*(undefined4 *)(iVar1 + 0x60),1);
    FUN_00075458(*(undefined4 *)(iVar1 + 0x5c),1);
    FUN_00075458(*(undefined4 *)(iVar1 + 0x44),0);
    FUN_00075458(*(undefined4 *)(iVar1 + 0x48),0);
    FUN_00075458(*(undefined4 *)(iVar1 + 0x50),0);
    FUN_00075882(*(undefined4 *)(iVar1 + 0x58),1);
    FUN_00075882(*(undefined4 *)(iVar1 + 0x4c),0);
    FUN_00075882(*(undefined4 *)(iVar1 + 0x54),0);
    FUN_00033dac(*(undefined4 *)(iVar1 + 0x84));
    FUN_00033dac(*(undefined4 *)(iVar1 + 0x98));
    FUN_00033dac(*(undefined4 *)(iVar1 + 0x9c));
    free(*(void **)(iVar1 + 0x88));
    FUN_00033632(iVar1,0xa4);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}
