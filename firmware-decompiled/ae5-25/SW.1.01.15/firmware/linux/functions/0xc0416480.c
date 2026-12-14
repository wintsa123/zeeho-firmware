// 功能：按下标查找 16 字节的分块描述符，将 +8、+4 两字段分别写入输出指针。
// 名称：sp_chunk_info
// 地址：0xc0416480
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_chunk_info(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;

  if (param_1 < _DAT_c08362c0) {
    iVar1 = _DAT_c08362c4 + param_1 * 0x10;
    *param_2 = *(undefined4 *)(iVar1 + 8);
    *param_3 = *(undefined4 *)(iVar1 + 4);
  }
  return;
}
