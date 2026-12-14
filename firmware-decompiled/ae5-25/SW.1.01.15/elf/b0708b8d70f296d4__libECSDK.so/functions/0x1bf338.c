// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_001bf1cc、CRYPTO_malloc、ERR_put_error、CRYPTO_lock、sk_num，使用字符串 "ex_data.c"，并访问全局量 LAB_001bf3aa，根据条件分支处理。
// 名称：FUN_001bf338
// 地址：0x1bf338
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001bf338(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *ptr;
  int iVar2;
  int iVar3;

  iVar1 = FUN_001bf1cc();
  if (iVar1 == 0) {
    iVar3 = -1;
  }
  else {
    ptr = CRYPTO_malloc(0x14,"ex_data.c",0x166);
    if (ptr == (undefined4 *)0x0) {
      ERR_put_error(0xf,0x68,0x41,"ex_data.c",0x168);
      iVar3 = -1;
    }
    else {
      *ptr = param_2;
      ptr[1] = param_3;
      ptr[2] = param_4;
      ptr[4] = param_5;
      ptr[3] = param_6;
      CRYPTO_lock(9,2,"ex_data.c",0x170);
      do {
        iVar2 = sk_num(*(_STACK **)(iVar1 + 4));
        iVar3 = *(int *)(iVar1 + 8);
        if (iVar3 < iVar2) {
          *(int *)(iVar1 + 8) = iVar3 + 1;
          sk_set(*(_STACK **)(iVar1 + 4),iVar3,ptr);
          goto LAB_001bf3aa;
        }
        iVar3 = sk_push(*(_STACK **)(iVar1 + 4),(void *)0x0);
      } while (iVar3 != 0);
      iVar3 = -1;
      ERR_put_error(0xf,0x68,0x41,"ex_data.c",0x173);
      CRYPTO_free(ptr);
LAB_001bf3aa:
      CRYPTO_lock(10,2,"ex_data.c",0x17b);
    }
  }
  return iVar3;
}
