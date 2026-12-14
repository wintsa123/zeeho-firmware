// 功能：实现 CRYPTO_nistcts128_encrypt_block：转换、编码或序列化数据；调用 CRYPTO_cbc128_encrypt，操作全局量 LAB_0011a902，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_nistcts128_encrypt_block
// 地址：0x11a81c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint CRYPTO_nistcts128_encrypt_block
               (int param_1,int param_2,uint param_3,undefined4 param_4,ulonglong *param_5,
               code *param_6)

{
  ulonglong uVar1;
  undefined4 uVar2;
  ulonglong *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  if (param_3 < 0x10) {
    return 0;
  }
  uVar6 = param_3 & 0xfffffff0;
  uVar7 = param_3 & 0xf;
  CRYPTO_cbc128_encrypt(param_1,param_2,uVar6,param_4,param_5,param_6);
  if (uVar7 == 0) {
    return uVar6;
  }
  puVar3 = (ulonglong *)(param_1 + uVar6);
  if (uVar7 - 1 < 7 || param_5 < (ulonglong *)(param_1 + uVar6 + 8) && puVar3 < param_5 + 1) {
    *(byte *)param_5 = *(byte *)(param_1 + uVar6) ^ (byte)*param_5;
    if ((((uVar7 == 1) ||
         (*(byte *)((int)param_5 + 1) = *(byte *)((int)puVar3 + 1) ^ *(byte *)((int)param_5 + 1),
         uVar7 == 2)) ||
        (*(byte *)((int)param_5 + 2) = *(byte *)((int)puVar3 + 2) ^ *(byte *)((int)param_5 + 2),
        uVar7 == 3)) ||
       (((*(byte *)((int)param_5 + 3) = *(byte *)((int)puVar3 + 3) ^ *(byte *)((int)param_5 + 3),
         uVar7 == 4 ||
         (*(byte *)((int)param_5 + 4) = *(byte *)((int)puVar3 + 4) ^ *(byte *)((int)param_5 + 4),
         uVar7 == 5)) ||
        ((*(byte *)((int)param_5 + 5) = *(byte *)((int)puVar3 + 5) ^ *(byte *)((int)param_5 + 5),
         uVar7 == 6 ||
         (*(byte *)((int)param_5 + 6) = *(byte *)((int)puVar3 + 6) ^ *(byte *)((int)param_5 + 6),
         uVar7 == 7)))))) goto LAB_0011a902;
    *(byte *)((int)param_5 + 7) = *(byte *)((int)puVar3 + 7) ^ *(byte *)((int)param_5 + 7);
  }
  else {
    *param_5 = *param_5 ^ *puVar3;
  }
  if (((uVar7 != 8) &&
      (*(byte *)(param_5 + 1) = (byte)param_5[1] ^ *(byte *)(param_1 + uVar6 + 8), uVar7 != 9)) &&
     ((*(byte *)((int)param_5 + 9) = *(byte *)((int)puVar3 + 9) ^ *(byte *)((int)param_5 + 9),
      uVar7 != 10 &&
      (((*(byte *)((int)param_5 + 10) = *(byte *)((int)puVar3 + 10) ^ *(byte *)((int)param_5 + 10),
        uVar7 != 0xb &&
        (*(byte *)((int)param_5 + 0xb) =
              *(byte *)((int)puVar3 + 0xb) ^ *(byte *)((int)param_5 + 0xb), uVar7 != 0xc)) &&
       (*(byte *)((int)param_5 + 0xc) = *(byte *)((int)puVar3 + 0xc) ^ *(byte *)((int)param_5 + 0xc)
       , uVar7 != 0xd)))))) {
    *(byte *)((int)param_5 + 0xd) = *(byte *)((int)puVar3 + 0xd) ^ *(byte *)((int)param_5 + 0xd);
    if (uVar7 == 0xf) {
      *(byte *)((int)param_5 + 0xe) = *(byte *)((int)puVar3 + 0xe) ^ *(byte *)((int)param_5 + 0xe);
    }
  }
LAB_0011a902:
  (*param_6)(param_5,param_5,param_4);
  uVar2 = *(undefined4 *)((int)param_5 + 4);
  iVar5 = param_2 + (param_3 - 0x10);
  uVar1 = param_5[1];
  uVar4 = *(undefined4 *)((int)param_5 + 0xc);
  *(int *)(param_2 + (param_3 - 0x10)) = (int)*param_5;
  *(undefined4 *)(iVar5 + 4) = uVar2;
  *(int *)(iVar5 + 8) = (int)uVar1;
  *(undefined4 *)(iVar5 + 0xc) = uVar4;
  return param_3;
}
