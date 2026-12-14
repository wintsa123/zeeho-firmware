// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 sk_num、sk_value、OBJ_obj2nid、BIO_printf、BIO_puts，使用字符串 "%*sCPS: %s "，并访问全局量 LAB_001ec88e，根据条件分支处理。
// 名称：FUN_001ec7d0
// 地址：0x1ec7d0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001ec7d0(BIO *param_1,_STACK *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  ASN1_INTEGER *aint;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;

  iVar6 = 0;
  iVar1 = sk_num(param_2);
  if (0 < iVar1) {
    do {
      puVar2 = sk_value(param_2,iVar6);
      iVar1 = OBJ_obj2nid((ASN1_OBJECT *)*puVar2);
      if (iVar1 == 0xa4) {
        BIO_printf(param_1,"%*sCPS: %s\n",param_3,"",*(char **)(puVar2[1] + 8));
      }
      else if (iVar1 == 0xa5) {
        iVar1 = param_3 + 2;
        BIO_printf(param_1,"%*sUser Notice:\n",param_3,"");
        piVar8 = (int *)puVar2[1];
        piVar7 = (int *)*piVar8;
        if (piVar7 != (int *)0x0) {
          BIO_printf(param_1,"%*sOrganization: %s\n",iVar1,"",*(char **)(*piVar7 + 8));
          iVar3 = sk_num((_STACK *)piVar7[1]);
          if (iVar3 < 2) {
            pcVar5 = "";
          }
          else {
            pcVar5 = "s";
          }
          BIO_printf(param_1,"%*sNumber%s: ",iVar1,"",pcVar5);
          for (iVar3 = 0; iVar4 = sk_num((_STACK *)piVar7[1]), iVar3 < iVar4; iVar3 = iVar3 + 1) {
            aint = sk_value((_STACK *)piVar7[1],iVar3);
            if (iVar3 == 0) {
              if (aint != (ASN1_INTEGER *)0x0) goto LAB_001ec88e;
LAB_001ec8d2:
              BIO_puts(param_1,"(null)");
            }
            else {
              BIO_puts(param_1,", ");
              if (aint == (ASN1_INTEGER *)0x0) goto LAB_001ec8d2;
LAB_001ec88e:
              pcVar5 = i2s_ASN1_INTEGER((X509V3_EXT_METHOD *)0x0,aint);
              if (pcVar5 == (char *)0x0) goto LAB_001ec902;
              BIO_puts(param_1,pcVar5);
              CRYPTO_free(pcVar5);
            }
          }
          BIO_puts(param_1,"\n");
        }
        iVar3 = piVar8[1];
        if (iVar3 != 0) {
          BIO_printf(param_1,"%*sExplicit Text: %s\n",iVar1,"",*(char **)(iVar3 + 8));
        }
      }
      else {
        BIO_printf(param_1,"%*sUnknown Qualifier: ",param_3 + 2,"");
        i2a_ASN1_OBJECT(param_1,(ASN1_OBJECT *)*puVar2);
        BIO_puts(param_1,"\n");
      }
LAB_001ec902:
      iVar6 = iVar6 + 1;
      iVar1 = sk_num(param_2);
    } while (iVar6 < iVar1);
  }
  return;
}
