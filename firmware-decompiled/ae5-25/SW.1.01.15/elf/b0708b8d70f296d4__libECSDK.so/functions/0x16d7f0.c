// 功能：功能未能确认；可见对 __assert_fail、memmove 的调用。
// 名称：FUN_0016d7f0
// 地址：0x16d7f0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0016d7f0(int param_1,int param_2,int param_3,size_t param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int local_10;
  int local_c;

  if (((int)param_4 < 1) || (0x1e < (int)param_4)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("1 <= degree && degree <= qrcodegen_REED_SOLOMON_DEGREE_MAX","qrcodegen.c",0x182,
                  "reedSolomonComputeRemainder");
  }
  memset(param_5,0,param_4);
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    bVar1 = *(byte *)(local_c + param_1);
    bVar2 = *param_5;
    memmove(param_5,param_5 + 1,param_4 - 1);
    param_5[param_4 - 1] = 0;
    for (local_10 = 0; local_10 < (int)param_4; local_10 = local_10 + 1) {
      bVar3 = FUN_0016d8bc(*(undefined1 *)(local_10 + param_3),bVar2 ^ bVar1);
      param_5[local_10] = param_5[local_10] ^ bVar3;
    }
  }
  return;
}
