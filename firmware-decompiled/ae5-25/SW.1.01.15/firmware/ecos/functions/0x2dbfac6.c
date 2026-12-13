// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x418 处的操作。
// 名称：FUN_ram_02dbfac6
// 地址：0x2dbfac6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dbfac6(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  if (9 < param_2) {
    return 0xfffffff0;
  }
  *(uint *)(param_1 + 0x418) = param_2;
  if (param_3 == 0) {
    *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 4;
  }
  *(undefined4 *)(param_1 + 0x3f4) = param_4;
  *(undefined4 *)(param_1 + 0x3f8) = param_5;
  *(undefined4 *)(param_1 + 0x3fc) = param_6;
  return 0;
}
