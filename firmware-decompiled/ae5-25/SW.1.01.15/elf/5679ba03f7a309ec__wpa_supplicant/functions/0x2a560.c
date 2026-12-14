// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b16c6、FUN_000b13bc、FUN_000b17e6、FUN_00020f40、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002a560
// 地址：0x2a560
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0002a560(int param_1)

{
  int iVar1;

  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x4c), iVar1 != 0)) {
    FUN_000b16c6(*(undefined4 *)(iVar1 + 100));
    FUN_000b13bc(*(undefined4 *)(iVar1 + 0x7c),0);
    FUN_000b13bc(*(undefined4 *)(iVar1 + 0x80),0);
    FUN_000b13bc(*(undefined4 *)(iVar1 + 0x60),1);
    FUN_000b13bc(*(undefined4 *)(iVar1 + 0x5c),1);
    FUN_000b13bc(*(undefined4 *)(iVar1 + 0x44),0);
    FUN_000b13bc(*(undefined4 *)(iVar1 + 0x48),0);
    FUN_000b13bc(*(undefined4 *)(iVar1 + 0x50),0);
    FUN_000b17e6(*(undefined4 *)(iVar1 + 0x58),1);
    FUN_000b17e6(*(undefined4 *)(iVar1 + 0x4c),0);
    FUN_000b17e6(*(undefined4 *)(iVar1 + 0x54),0);
    FUN_00020f40(*(undefined4 *)(iVar1 + 0x84));
    FUN_00020f40(*(undefined4 *)(iVar1 + 0x98));
    FUN_00020f40(*(undefined4 *)(iVar1 + 0x9c));
    free(*(void **)(iVar1 + 0x88));
    FUN_000202fa(iVar1,0xa4);
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  return;
}
