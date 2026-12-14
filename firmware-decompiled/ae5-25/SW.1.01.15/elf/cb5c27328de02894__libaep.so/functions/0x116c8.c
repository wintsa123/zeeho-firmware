// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_lock、getpid、ERR_get_next_error_library、ERR_put_error，使用字符串 "e_aep.c"，并访问全局量 DAT_0001b5a4，根据条件分支处理。
// 名称：FUN_000116c8
// 地址：0x116c8
// 组件：libaep.so
// 反编译器：Ghidra 12.2

int FUN_000116c8(undefined4 *param_1)

{
  __pid_t _Var1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  CRYPTO_lock(9,0x1e,"e_aep.c",0x36a);
  _Var1 = getpid();
  if (DAT_0001b5a4 == _Var1) {
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 1;
      if ((&DAT_0001b5a8)[iVar3 * 2] == 1) {
        iVar2 = 0;
        (&DAT_0001b5a8)[iVar3 * 2] = 2;
        *param_1 = (&DAT_0001b5ac)[iVar3 * 2];
        goto LAB_000117d0;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0x100);
    iVar3 = 0;
    do {
      iVar2 = iVar3 + 1;
      if ((&DAT_0001b5a8)[iVar3 * 2] == 0) {
        iVar2 = (*DAT_0001b598)(param_1);
        if (iVar2 == 0) {
          uVar4 = *param_1;
          (&DAT_0001b5a8)[iVar3 * 2] = 2;
          (&DAT_0001b5ac)[iVar3 * 2] = uVar4;
        }
        else {
          if (DAT_0001b580 == 0) {
            DAT_0001b580 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b580,0x66,0x73,"e_aep.c",0x3c9);
        }
        goto LAB_000117d0;
      }
      iVar3 = iVar2;
    } while (iVar2 != 0x100);
    iVar2 = 0x10000001;
  }
  else {
    DAT_0001b5a4 = _Var1;
    (*DAT_0001b590)();
    iVar2 = (*DAT_0001b594)(0);
    if (iVar2 == 0) {
      iVar2 = (*DAT_0001b59c)(&LAB_00011188,&LAB_0001119c,&DAT_00011268);
      if (iVar2 == 0) {
        iVar3 = 0;
        do {
          *(undefined4 *)((int)&DAT_0001b5a8 + iVar3) = 0;
          iVar2 = iVar3 + 8;
          *(undefined4 *)((int)&DAT_0001b5ac + iVar3) = 0;
          iVar3 = iVar2;
        } while (iVar2 != 0x800);
        iVar2 = (*DAT_0001b598)(param_1);
        if (iVar2 == 0) {
          DAT_0001b5ac = *param_1;
          DAT_0001b5a8 = 2;
        }
        else {
          if (DAT_0001b580 == 0) {
            DAT_0001b580 = ERR_get_next_error_library();
          }
          ERR_put_error(DAT_0001b580,0x66,0x73,"e_aep.c",0x3aa);
          DAT_0001b5a4 = 0;
        }
      }
      else {
        if (DAT_0001b580 == 0) {
          DAT_0001b580 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b580,0x66,0x72,"e_aep.c",0x391);
        DAT_0001b5a4 = 0;
      }
    }
    else {
      if (DAT_0001b580 == 0) {
        DAT_0001b580 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b580,0x66,0x6b,"e_aep.c",900);
      DAT_0001b5a4 = 0;
    }
  }
LAB_000117d0:
  CRYPTO_lock(10,0x1e,"e_aep.c",0x3d4);
  return iVar2;
}
