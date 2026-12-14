// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_write、BIO_clear_flags、BIO_ctrl，操作全局量 LAB_0023470c、LAB_00234764，根据条件分支处理，包含循环遍历。
// 名称：FUN_002346c8
// 地址：0x2346c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

long FUN_002346c8(BIO *param_1,int param_2,long param_3,int *param_4)

{
  long lVar1;
  BIO *b;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;

  piVar4 = param_1->ptr;
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  if (param_2 == 0x97) {
    iVar2 = param_4[1];
    piVar4[10] = *param_4;
    piVar4[0xb] = iVar2;
    return 1;
  }
  if (param_2 < 0x98) {
    if (param_2 == 0x95) {
      iVar2 = param_4[1];
      piVar4[8] = *param_4;
      piVar4[9] = iVar2;
      return 1;
    }
    if (0x95 < param_2) {
      iVar2 = piVar4[9];
      *param_4 = piVar4[8];
      param_4[1] = iVar2;
      return 1;
    }
    if (param_2 == 0xb) {
      b = param_1->next_bio;
      if (b == (bio_st *)0x0) {
        return 0;
      }
      iVar2 = *piVar4;
      if (iVar2 == 2) {
        if ((code *)piVar4[10] != (code *)0x0) {
          iVar2 = (*(code *)piVar4[10])(param_1,piVar4 + 0xc,piVar4 + 0xd,piVar4 + 0xf);
          if (iVar2 == 0) goto LAB_0023470c;
          b = param_1->next_bio;
        }
        iVar2 = piVar4[0xd];
        if (0 < iVar2) {
          *piVar4 = 5;
          goto LAB_00234764;
        }
        *piVar4 = 6;
      }
      else if (iVar2 == 5) {
        iVar2 = piVar4[0xd];
        if (iVar2 < 1) goto LAB_0023470c;
LAB_00234764:
        pcVar5 = (code *)piVar4[0xb];
        iVar3 = piVar4[0xe];
        while( true ) {
          iVar3 = BIO_write(b,(void *)(piVar4[0xc] + iVar3),iVar2);
          if (iVar3 < 1) {
            return iVar3;
          }
          iVar2 = piVar4[0xd] - iVar3;
          piVar4[0xd] = iVar2;
          if (iVar2 < 1) break;
          b = param_1->next_bio;
          iVar3 = piVar4[0xe] + iVar3;
          piVar4[0xe] = iVar3;
        }
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(param_1,piVar4 + 0xc,piVar4 + 0xd,piVar4 + 0xf);
        }
        b = param_1->next_bio;
        *piVar4 = 6;
        piVar4[0xe] = 0;
      }
      else if (iVar2 != 6) {
LAB_0023470c:
        BIO_clear_flags(param_1,0xf);
        return 0;
      }
      param_2 = 0xb;
      goto LAB_000de1c8;
    }
  }
  else {
    if (param_2 == 0x99) {
      piVar4[0xf] = (int)param_4;
      return 1;
    }
    if (param_2 < 0x99) {
      iVar2 = piVar4[0xb];
      *param_4 = piVar4[10];
      param_4[1] = iVar2;
      return 1;
    }
    if (param_2 == 0x9a) {
      *param_4 = piVar4[0xf];
      return 1;
    }
  }
  b = param_1->next_bio;
  if (b == (bio_st *)0x0) {
    return 0;
  }
LAB_000de1c8:
  lVar1 = BIO_ctrl(b,param_2,param_3,param_4);
  return lVar1;
}
