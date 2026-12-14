// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_memdup、FUN_0003f3e8，使用字符串 "ssl/statem/extensions_cust.c"，并访问全局量 LAB_0003f0bc_1，根据条件分支处理。
// 名称：FUN_0003f454
// 地址：0x3f454
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f454(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (param_2[1] != 0) {
    iVar2 = CRYPTO_memdup(*param_2,param_2[1] * 0x24,"ssl/statem/extensions_cust.c",0x115,param_4);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
    param_1[1] = param_2[1];
    uVar6 = param_2[1];
    if (uVar6 != 0) {
      bVar1 = false;
      iVar5 = 0;
      do {
        iVar4 = *param_2 + iVar5 * 0x24;
        iVar2 = iVar5 * 0x24 + iVar2;
        if (*(undefined1 **)(iVar4 + 0x10) == &LAB_0003f0bc_1) {
          if (!bVar1) {
            uVar3 = CRYPTO_memdup(*(undefined4 *)(iVar4 + 0x18),0xc,"ssl/statem/extensions_cust.c",
                                  0x12d,param_4);
            *(undefined4 *)(iVar2 + 0x18) = uVar3;
            iVar4 = CRYPTO_memdup(*(undefined4 *)(iVar4 + 0x20),8,"ssl/statem/extensions_cust.c",
                                  0x12f);
            uVar6 = param_2[1];
            *(int *)(iVar2 + 0x20) = iVar4;
            bVar1 = *(int *)(iVar2 + 0x18) == 0 || iVar4 == 0;
            goto LAB_0003f4a8;
          }
          *(undefined4 *)(iVar2 + 0x18) = 0;
          *(undefined4 *)(iVar2 + 0x20) = 0;
          if (uVar6 <= iVar5 + 1U) goto LAB_0003f4d8;
        }
        else {
LAB_0003f4a8:
          if (uVar6 <= iVar5 + 1U) {
LAB_0003f4d8:
            if (bVar1) {
              FUN_0003f3e8(param_1);
              return 0;
            }
            return 1;
          }
        }
        iVar5 = iVar5 + 1;
        iVar2 = *param_1;
      } while( true );
    }
  }
  return 1;
}
