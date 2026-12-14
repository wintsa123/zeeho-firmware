// 功能：实现 MPEG2_Get_motion_code：查询、读取或获取所需数据；调用 MPEG2_Get_Bits1、MPEG2_Show_Bits、MPEG2_Flush_Buffer、printf、code，使用字符串 "Invalid MPEG2_motion_vector code (MBA %d, pic…"，并访问全局量 DAT_000166a9，根据条件分支处理。
// 名称：MPEG2_Get_motion_code
// 地址：0x13ae0
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

uint MPEG2_Get_motion_code(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = MPEG2_Get_Bits1();
  if (iVar1 != 0) {
    return 0;
  }
  iVar1 = MPEG2_Show_Bits(param_1,9);
  if (0x3f < iVar1) {
    iVar1 = (iVar1 >> 6) * 2;
    MPEG2_Flush_Buffer(param_1,(&DAT_000166a9)[iVar1]);
    iVar2 = MPEG2_Get_Bits1(param_1);
    if (iVar2 == 0) {
      return (uint)(byte)(&DAT_000166a8)[iVar1];
    }
    return -(uint)(byte)(&DAT_000166a8)[iVar1];
  }
  if (0x17 < iVar1) {
    iVar1 = (iVar1 >> 3) * 2;
    MPEG2_Flush_Buffer(param_1,(&DAT_000166b9)[iVar1]);
    iVar2 = MPEG2_Get_Bits1(param_1);
    if (iVar2 == 0) {
      return (uint)(byte)(&DAT_000166b8)[iVar1];
    }
    return -(uint)(byte)(&DAT_000166b8)[iVar1];
  }
  if (-1 < iVar1 + -0xc) {
    iVar1 = (iVar1 + -0xc) * 2;
    MPEG2_Flush_Buffer(param_1,(&DAT_000166c9)[iVar1]);
    iVar2 = MPEG2_Get_Bits1(param_1);
    if (iVar2 == 0) {
      return (uint)(byte)(&DAT_000166c8)[iVar1];
    }
    return -(uint)(byte)(&DAT_000166c8)[iVar1];
  }
  if (MPEG2_Quiet_Flag == 0) {
    printf("Invalid MPEG2_motion_vector code (MBA %d, pic %d)\n",param_1[0x634],param_1[0x635]);
  }
  *param_1 = 1;
  return 0;
}
