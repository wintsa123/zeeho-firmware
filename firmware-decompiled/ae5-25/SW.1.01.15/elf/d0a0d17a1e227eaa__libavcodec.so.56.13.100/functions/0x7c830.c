// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、memcmp、avpriv_request_sample、FUN_003e7d00、FUN_0007c790，使用字符串 "(c)CRI"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c830
// 地址：0x7c830
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c830(int param_1,ushort *param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;

  if ((0x17 < param_3) && ((ushort)(*param_2 << 8 | *param_2 >> 8) == 0x8000)) {
    uVar2 = (param_2[1] & 0xff) << 8 | (uint)(param_2[1] >> 8);
    iVar3 = uVar2 + 4;
    bVar6 = SBORROW4(param_3,iVar3);
    iVar1 = param_3 - iVar3;
    bVar5 = param_3 == iVar3;
    if (iVar3 <= param_3) {
      bVar6 = SBORROW4(iVar3,5);
      iVar1 = uVar2 - 1;
      bVar5 = iVar3 == 5;
    }
    if ((bVar5 || iVar1 < 0 != bVar6) ||
       (iVar1 = memcmp((void *)((int)param_2 + (uVar2 - 2)),"(c)CRI",6), iVar1 == 0)) {
      if (((char)param_2[2] != '\x03') ||
         ((*(char *)((int)param_2 + 5) != '\x12' || ((char)param_2[3] != '\x04')))) {
        avpriv_request_sample(param_1,"Support for this ADX format");
        return 0xbaa8beb0;
      }
      uVar2 = (uint)*(byte *)((int)param_2 + 7);
      *(uint *)(param_1 + 0x1a0) = uVar2;
      if (uVar2 - 1 < 2) {
        uVar4 = *(uint *)(param_2 + 4);
        uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                uVar4 >> 0x18;
        *(uint *)(param_1 + 0x19c) = uVar4;
        if ((0 < (int)uVar4) && (iVar1 = FUN_003e7d00(0x7fffffff,uVar2 * 0x90), (int)uVar4 <= iVar1)
           ) {
          *(int *)(param_1 + 0x48) = (int)(uVar4 * uVar2 * 0x90) >> 5;
          if (param_5 != 0) {
            FUN_0007c790(param_2[8] << 8 | param_2[8] >> 8,uVar4,0xc,param_5);
          }
          *param_4 = iVar3;
          return 0;
        }
      }
    }
  }
  return 0xbebbb1b7;
}
