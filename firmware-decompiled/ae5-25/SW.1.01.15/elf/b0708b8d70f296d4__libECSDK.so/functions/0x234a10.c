// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_clear_flags、BIO_write、ASN1_object_size、OpenSSLDie、ASN1_put_object，使用字符串 "bio_asn1.c"，并访问全局量 LAB_00234ab4，按多分支选择处理路径。
// 名称：FUN_00234a10
// 地址：0x234a10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_00234a10(BIO *param_1,void *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  code *pcVar6;
  int local_38;
  uchar *local_2c [2];

  uVar5 = param_3 >> 0x1f;
  if (param_2 == (void *)0x0) {
    uVar5 = 1;
  }
  if (uVar5 == 0) {
    if (param_1->next_bio == (bio_st *)0x0) {
      return 0;
    }
    puVar4 = param_1->ptr;
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = *puVar4;
      local_38 = 0;
      do {
        switch(uVar2) {
        case 0:
          if (((code *)puVar4[8] != (code *)0x0) &&
             (iVar1 = (*(code *)puVar4[8])(param_1,puVar4 + 0xc,puVar4 + 0xd,puVar4 + 0xf),
             iVar1 == 0)) {
            BIO_clear_flags(param_1,0xf);
            return 0;
          }
          iVar1 = puVar4[0xd];
          if (0 < iVar1) {
            *puVar4 = 1;
            goto LAB_00234ab4;
          }
          *puVar4 = 2;
          break;
        case 1:
          iVar1 = puVar4[0xd];
          do {
          } while (iVar1 < 1);
LAB_00234ab4:
          pcVar6 = (code *)puVar4[9];
          iVar3 = puVar4[0xe];
          while( true ) {
            iVar3 = BIO_write(param_1->next_bio,(void *)(iVar3 + puVar4[0xc]),iVar1);
            if (iVar3 < 1) goto LAB_00234a54;
            iVar1 = puVar4[0xd] - iVar3;
            puVar4[0xd] = iVar1;
            if (iVar1 < 1) break;
            iVar3 = puVar4[0xe] + iVar3;
            puVar4[0xe] = iVar3;
          }
          if (pcVar6 != (code *)0x0) {
            (*pcVar6)(param_1,puVar4 + 0xc,puVar4 + 0xd,puVar4 + 0xf);
          }
          *puVar4 = 2;
          puVar4[0xe] = 0;
          break;
        case 2:
          break;
        case 3:
          goto switchD_00234a48_caseD_3;
        case 4:
          goto switchD_00234a48_caseD_4;
        default:
          BIO_clear_flags(param_1,0xf);
          return 0;
        }
        iVar1 = ASN1_object_size(0,param_3,puVar4[7]);
        puVar4[4] = iVar1 - param_3;
        if ((int)puVar4[2] < (int)(iVar1 - param_3)) {
          OpenSSLDie("bio_asn1.c",0xea,"ctx->buflen <= ctx->bufsize");
        }
        local_2c[0] = (uchar *)puVar4[1];
        ASN1_put_object(local_2c,0,param_3,puVar4[7],puVar4[6]);
        puVar4[5] = param_3;
        *puVar4 = 3;
switchD_00234a48_caseD_3:
        iVar3 = BIO_write(param_1->next_bio,(void *)(puVar4[1] + puVar4[3]),puVar4[4]);
        if (iVar3 < 1) {
LAB_00234a54:
          BIO_clear_flags(param_1,0xf);
          if (local_38 != 0) {
            iVar3 = local_38;
          }
          BIO_copy_next_retry(param_1);
          return iVar3;
        }
        iVar1 = puVar4[4];
        puVar4[4] = iVar1 - iVar3;
        if (iVar1 - iVar3 == 0) {
          puVar4[3] = 0;
          *puVar4 = 4;
switchD_00234a48_caseD_4:
          uVar5 = puVar4[5];
          if ((int)param_3 <= (int)puVar4[5]) {
            uVar5 = param_3;
          }
          iVar1 = BIO_write(param_1->next_bio,param_2,uVar5);
          if (0 < iVar1) {
            iVar3 = puVar4[5];
            param_2 = (void *)((int)param_2 + iVar1);
            param_3 = param_3 - iVar1;
            local_38 = local_38 + iVar1;
            puVar4[5] = iVar3 - iVar1;
            if (iVar3 - iVar1 == 0) {
              *puVar4 = 2;
            }
            if (param_3 == 0) {
              BIO_clear_flags(param_1,0xf);
              BIO_copy_next_retry(param_1);
              return local_38;
            }
          }
          uVar2 = *puVar4;
        }
        else {
          uVar2 = *puVar4;
          puVar4[3] = iVar3 + puVar4[3];
        }
      } while( true );
    }
  }
  return 0;
}
