// 功能：实现 SMIME_read_ASN1：查询、读取或获取所需数据；调用 FUN_00224f94、ERR_put_error、sk_find、sk_value、sk_pop_free，使用字符串 "asn_mime.c"，根据条件分支处理，返回处理结果。
// 名称：SMIME_read_ASN1
// 地址：0x2255ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_VALUE * SMIME_read_ASN1(BIO *bio,BIO **bcont,ASN1_ITEM *it)

{
  _STACK *p_Var1;
  int iVar2;
  void *pvVar3;
  BIO_METHOD *pBVar4;
  BIO *pBVar5;
  BIO *pBVar6;
  ASN1_VALUE *pAVar7;
  BIO *in;
  char *pcVar8;
  int line;
  _STACK *local_38;
  char *local_34 [4];

  local_38 = (_STACK *)0x0;
  if (bcont != (BIO **)0x0) {
    *bcont = (BIO *)0x0;
  }
  p_Var1 = (_STACK *)FUN_00224f94(bio);
  if (p_Var1 == (_STACK *)0x0) {
    ERR_put_error(0xd,0xd4,0xcf,"asn_mime.c",0x1b2);
  }
  else {
    local_34[0] = "content-type";
    iVar2 = sk_find(p_Var1,local_34);
    if (((iVar2 < 0) || (pvVar3 = sk_value(p_Var1,iVar2), pvVar3 == (void *)0x0)) ||
       (pcVar8 = *(char **)((int)pvVar3 + 4), pcVar8 == (char *)0x0)) {
      sk_pop_free(p_Var1,FUN_00224c9c + 1);
      ERR_put_error(0xd,0xd4,0xd1,"asn_mime.c",0x1b8);
    }
    else {
      iVar2 = strcmp(pcVar8,"multipart/signed");
      if (iVar2 == 0) {
        local_34[0] = "boundary";
        iVar2 = sk_find(*(_STACK **)((int)pvVar3 + 8),local_34);
        if (((-1 < iVar2) &&
            (pvVar3 = sk_value(*(_STACK **)((int)pvVar3 + 8),iVar2), pvVar3 != (void *)0x0)) &&
           (*(int *)((int)pvVar3 + 4) != 0)) {
          iVar2 = FUN_00224d14(bio,*(int *)((int)pvVar3 + 4),&local_38);
          sk_pop_free(p_Var1,FUN_00224c9c + 1);
          if ((iVar2 == 0) || (iVar2 = sk_num(local_38), iVar2 != 2)) {
            line = 0x1c9;
            iVar2 = 0xd2;
          }
          else {
            pBVar5 = sk_value(local_38,1);
            p_Var1 = (_STACK *)FUN_00224f94();
            if (p_Var1 == (_STACK *)0x0) {
              line = 0x1d2;
              iVar2 = 0xd0;
            }
            else {
              local_34[0] = "content-type";
              iVar2 = sk_find(p_Var1,local_34);
              if (((iVar2 < 0) || (pvVar3 = sk_value(p_Var1,iVar2), pvVar3 == (void *)0x0)) ||
                 (pcVar8 = *(char **)((int)pvVar3 + 4), pcVar8 == (char *)0x0)) {
                sk_pop_free(p_Var1,FUN_00224c9c + 1);
                iVar2 = 0xd4;
                line = 0x1db;
              }
              else {
                iVar2 = strcmp(pcVar8,"application/x-pkcs7-signature");
                if ((iVar2 != 0) &&
                   (iVar2 = strcmp(pcVar8,"application/pkcs7-signature"), iVar2 != 0)) {
                  ERR_put_error(0xd,0xd4,0xd5,"asn_mime.c",0x1e2);
                  ERR_add_error_data(2,"type: ",*(undefined4 *)((int)pvVar3 + 4));
                  sk_pop_free(p_Var1,FUN_00224c9c + 1);
                  sk_pop_free(local_38,BIO_vfree);
                  return (ASN1_VALUE *)0x0;
                }
                sk_pop_free(p_Var1,FUN_00224c9c + 1);
                pBVar4 = BIO_f_base64();
                pBVar6 = BIO_new(pBVar4);
                if (pBVar6 == (BIO *)0x0) {
                  ERR_put_error(0xd,0xd1,0x41,"asn_mime.c",0xba);
                }
                else {
                  in = BIO_push(pBVar6,pBVar5);
                  pAVar7 = ASN1_item_d2i_bio(it,in,(void *)0x0);
                  if (pAVar7 != (ASN1_VALUE *)0x0) {
                    BIO_ctrl(in,0xb,0,(void *)0x0);
                    BIO_pop(in);
                    BIO_free(pBVar6);
                    if (bcont == (BIO **)0x0) {
                      sk_pop_free(local_38,BIO_vfree);
                      return pAVar7;
                    }
                    pBVar6 = sk_value(local_38,0);
                    *bcont = pBVar6;
                    BIO_free(pBVar5);
                    sk_free(local_38);
                    return pAVar7;
                  }
                  ERR_put_error(0xd,0xd1,0x6e,"asn_mime.c",0xc0);
                  BIO_ctrl(in,0xb,0,(void *)0x0);
                  BIO_pop(in);
                  BIO_free(pBVar6);
                }
                line = 0x1eb;
                iVar2 = 0xcc;
              }
            }
          }
          ERR_put_error(0xd,0xd4,iVar2,"asn_mime.c",line);
          sk_pop_free(local_38,BIO_vfree);
          return (ASN1_VALUE *)0x0;
        }
        sk_pop_free(p_Var1,FUN_00224c9c + 1);
        ERR_put_error(0xd,0xd4,0xd3,"asn_mime.c",0x1c3);
      }
      else {
        iVar2 = strcmp(pcVar8,"application/x-pkcs7-mime");
        if ((iVar2 == 0) || (iVar2 = strcmp(pcVar8,"application/pkcs7-mime"), iVar2 == 0)) {
          sk_pop_free(p_Var1,FUN_00224c9c + 1);
          pBVar4 = BIO_f_base64();
          pBVar5 = BIO_new(pBVar4);
          if (pBVar5 == (BIO *)0x0) {
            ERR_put_error(0xd,0xd1,0x41,"asn_mime.c",0xba);
          }
          else {
            pBVar6 = BIO_push(pBVar5,bio);
            pAVar7 = ASN1_item_d2i_bio(it,pBVar6,(void *)0x0);
            if (pAVar7 != (ASN1_VALUE *)0x0) {
              BIO_ctrl(pBVar6,0xb,0,(void *)0x0);
              BIO_pop(pBVar6);
              BIO_free(pBVar5);
              return pAVar7;
            }
            ERR_put_error(0xd,0xd1,0x6e,"asn_mime.c",0xc0);
            BIO_ctrl(pBVar6,0xb,0,(void *)0x0);
            BIO_pop(pBVar6);
            BIO_free(pBVar5);
          }
          ERR_put_error(0xd,0xd4,0xcb,"asn_mime.c",0x206);
        }
        else {
          ERR_put_error(0xd,0xd4,0xcd,"asn_mime.c",0x1fd);
          ERR_add_error_data(2,"type: ",*(undefined4 *)((int)pvVar3 + 4));
          sk_pop_free(p_Var1,FUN_00224c9c + 1);
        }
      }
    }
  }
  return (ASN1_VALUE *)0x0;
}
