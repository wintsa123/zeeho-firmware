// 功能：实现 EC_GROUP_new_by_curve_name：初始化、分配或创建对象并建立所需关联；调用 BN_CTX_new、ERR_put_error、BN_bin2bn、EC_GROUP_free、EC_GROUP_new，使用字符串 "ec_curve.c"，并访问全局量 DAT_0031f360，根据条件分支处理。
// 名称：EC_GROUP_new_by_curve_name
// 地址：0x20057c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP * EC_GROUP_new_by_curve_name(int nid)

{
  BN_CTX *ctx;
  size_t sVar1;
  BIGNUM *p;
  BIGNUM *a;
  BIGNUM *b;
  EC_METHOD *meth;
  EC_GROUP *group;
  EC_POINT *p_00;
  int iVar2;
  int *piVar3;
  int nid_00;
  BIGNUM *y;
  code *pcVar4;
  int iVar5;
  BIGNUM *order;
  uchar *puVar6;
  BIGNUM *x;

  if (nid < 1) {
    return (EC_GROUP *)0x0;
  }
  iVar5 = 0;
  do {
    iVar2 = iVar5 + 1;
    nid_00 = (&DAT_0031f360)[iVar5 * 4];
    if (nid_00 == nid) {
      piVar3 = (int *)(&DAT_0031f364)[iVar5 * 4];
      pcVar4 = (code *)(&DAT_0031f368)[iVar5 * 4];
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) {
        ERR_put_error(0x10,0xaf,0x41,"ec_curve.c",0xbfb);
        group = (EC_GROUP *)0x0;
        b = (BIGNUM *)0x0;
        p = (BIGNUM *)0x0;
        a = (BIGNUM *)0x0;
        goto LAB_0020064a;
      }
      sVar1 = piVar3[1];
      iVar5 = piVar3[2];
      puVar6 = (uchar *)(sVar1 + 0x10 + (int)piVar3);
      p = BN_bin2bn(puVar6,iVar5,(BIGNUM *)0x0);
      if (p == (BIGNUM *)0x0) {
LAB_0020062e:
        a = (BIGNUM *)0x0;
LAB_00200632:
        b = (BIGNUM *)0x0;
        group = (EC_GROUP *)0x0;
        ERR_put_error(0x10,0xaf,3,"ec_curve.c",0xc08);
LAB_0020064a:
        EC_GROUP_free(group);
        if (ctx != (BN_CTX *)0x0) {
          group = (EC_GROUP *)0x0;
          order = (BIGNUM *)0x0;
          x = (BIGNUM *)0x0;
          y = (BIGNUM *)0x0;
          goto LAB_00200756;
        }
        y = (BIGNUM *)0x0;
        group = (EC_GROUP *)0x0;
        order = (BIGNUM *)0x0;
        x = (BIGNUM *)0x0;
      }
      else {
        puVar6 = puVar6 + iVar5;
        a = BN_bin2bn(puVar6,iVar5,(BIGNUM *)0x0);
        if (a == (BIGNUM *)0x0) goto LAB_0020062e;
        puVar6 = puVar6 + iVar5;
        b = BN_bin2bn(puVar6,iVar5,(BIGNUM *)0x0);
        if (b == (BIGNUM *)0x0) goto LAB_00200632;
        if (pcVar4 != (code *)0x0) {
          meth = (EC_METHOD *)(*pcVar4)();
          group = EC_GROUP_new(meth);
          if ((group != (EC_GROUP *)0x0) &&
             (iVar2 = (**(code **)(*(int *)group + 0x18))(group,p,a,b,ctx), iVar2 != 0))
          goto LAB_002006ec;
          ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc10);
          goto LAB_0020064a;
        }
        if (*piVar3 == 0x196) {
          group = EC_GROUP_new_curve_GFp(p,a,b,ctx);
          if (group != (EC_GROUP *)0x0) goto LAB_002006ec;
          ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc15);
          goto LAB_0020064a;
        }
        group = (EC_GROUP *)EC_GROUP_new_curve_GF2m();
        if (group == (EC_GROUP *)0x0) {
          ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc1e);
          goto LAB_0020064a;
        }
LAB_002006ec:
        p_00 = EC_POINT_new(group);
        if (p_00 == (EC_POINT *)0x0) {
          ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc25);
          goto LAB_0020064a;
        }
        puVar6 = puVar6 + iVar5;
        x = BN_bin2bn(puVar6,iVar5,(BIGNUM *)0x0);
        if (x == (BIGNUM *)0x0) {
LAB_00200762:
          order = (BIGNUM *)0x0;
          ERR_put_error(0x10,0xaf,3,"ec_curve.c",0xc2b);
          y = (BIGNUM *)0x0;
LAB_00200748:
          EC_GROUP_free(group);
          group = (EC_GROUP *)0x0;
        }
        else {
          y = BN_bin2bn(puVar6 + iVar5,iVar5,(BIGNUM *)0x0);
          if (y == (BIGNUM *)0x0) goto LAB_00200762;
          iVar2 = EC_POINT_set_affine_coordinates_GFp(group,p_00,x,y,ctx);
          if (iVar2 == 0) {
            ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc2f);
            order = (BIGNUM *)0x0;
            goto LAB_00200748;
          }
          order = BN_bin2bn(puVar6 + iVar5 + iVar5,iVar5,(BIGNUM *)0x0);
          if ((order == (BIGNUM *)0x0) || (iVar5 = BN_set_word(x,piVar3[3]), iVar5 == 0)) {
            ERR_put_error(0x10,0xaf,3,"ec_curve.c",0xc34);
            goto LAB_00200748;
          }
          iVar5 = EC_GROUP_set_generator(group,p_00,order,x);
          if (iVar5 == 0) {
            ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc38);
            goto LAB_00200748;
          }
          if ((sVar1 != 0) &&
             (sVar1 = EC_GROUP_set_seed(group,(uchar *)(piVar3 + 4),sVar1), sVar1 == 0)) {
            ERR_put_error(0x10,0xaf,0x10,"ec_curve.c",0xc3d);
            goto LAB_00200748;
          }
        }
        EC_POINT_free(p_00);
LAB_00200756:
        BN_CTX_free(ctx);
      }
      if (p != (BIGNUM *)0x0) {
        BN_free(p);
      }
      if (a != (BIGNUM *)0x0) {
        BN_free(a);
      }
      if (b != (BIGNUM *)0x0) {
        BN_free(b);
      }
      if (order != (BIGNUM *)0x0) {
        BN_free(order);
      }
      if (x != (BIGNUM *)0x0) {
        BN_free(x);
      }
      if (y != (BIGNUM *)0x0) {
        BN_free(y);
      }
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_curve_name(group,nid_00);
        return group;
      }
      break;
    }
    iVar5 = iVar2;
  } while (iVar2 != 0x51);
  ERR_put_error(0x10,0xae,0x81,"ec_curve.c",0xc6d);
  return (EC_GROUP *)0x0;
}
