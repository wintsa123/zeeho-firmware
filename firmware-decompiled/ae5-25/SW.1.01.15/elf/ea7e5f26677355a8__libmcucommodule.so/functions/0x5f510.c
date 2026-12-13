// 功能：功能未能确认；可见对 Crc_CalculateCRC32 的调用。
// 名称：calCRC
// 地址：0x5f510
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* calCRC(stCRC32_sts*, unsigned char*, unsigned int) */

void calCRC(stCRC32_sts *param_1,uchar *param_2,uint param_3)

{
  undefined4 uVar1;

  if (*(int *)param_1 == 1) {
    uVar1 = Crc_CalculateCRC32(param_2,param_3,0,'\x01');
    *(undefined4 *)param_1 = 0;
  }
  else {
    uVar1 = Crc_CalculateCRC32(param_2,param_3,*(uint *)(param_1 + 4),'\0');
  }
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
