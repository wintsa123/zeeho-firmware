// 功能：实现 MPEG2_Get_coded_block_pattern：查询、读取或获取所需数据；调用 MPEG2_Show_Bits、MPEG2_Flush_Buffer、puts，使用字符串 "Invalid coded_block_pattern code"，并访问全局量 DAT_000166e1，根据条件分支处理。
// 名称：MPEG2_Get_coded_block_pattern
// 地址：0x13be8
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

undefined1
MPEG2_Get_coded_block_pattern
          (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = MPEG2_Show_Bits(param_1,9,param_3,param_4,param_4);
  if (0x7f < (int)uVar2) {
    iVar1 = ((int)uVar2 >> 4) * 2;
    MPEG2_Flush_Buffer(param_1,(&DAT_000166e1)[iVar1]);
    return (&DAT_000166e0)[iVar1];
  }
  if (7 < (int)uVar2) {
    MPEG2_Flush_Buffer(param_1,(&DAT_00016721)[uVar2 & 0xfffffffe]);
    return (&DAT_00016720)[uVar2 & 0xfffffffe];
  }
  if (0 < (int)uVar2) {
    MPEG2_Flush_Buffer(param_1,(&DAT_000167a1)[uVar2 * 2]);
    return (&DAT_000167a0)[uVar2 * 2];
  }
  if (MPEG2_Quiet_Flag == 0) {
    puts("Invalid coded_block_pattern code");
  }
  *param_1 = 1;
  return 0;
}
