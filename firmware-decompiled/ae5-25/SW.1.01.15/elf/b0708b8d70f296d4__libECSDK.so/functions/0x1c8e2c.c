// 功能：实现 EC_POINT_set_compressed_coordinates_GFp：设置、写入或发送数据；调用 ERR_put_error、ERR_clear_error、BN_CTX_new、BN_CTX_start、BN_CTX_get，使用字符串 "ec_oct.c"，并访问全局量 LAB_001c8e66，根据条件分支处理。
// 名称：EC_POINT_set_compressed_coordinates_GFp
// 地址：0x1c8e2c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_POINT_set_compressed_coordinates_GFp
              (EC_GROUP *group,EC_POINT *p,BIGNUM *x,int y_bit,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  BIGNUM *pBVar4;
  ulong uVar5;
  ulong *puVar6;
  uint uVar7;
  int *piVar8;
  BN_CTX *pBVar9;
  uint uVar10;
  code *pcVar11;
  BIGNUM *pBStack_38;
  BIGNUM *pBStack_34;
  BIGNUM *pBStack_30;
  BIGNUM *pBStack_2c;

  piVar8 = *(int **)group;
  if ((code *)piVar8[0x13] == (code *)0x0) {
    if (-1 < *piVar8 << 0x1f) {
      ERR_put_error(0x10,0x7d,0x42,"ec_oct.c",0x4e);
      return 0;
    }
    if (piVar8 != *(int **)p) goto LAB_001c8e66;
  }
  else {
    if (piVar8 != *(int **)p) {
LAB_001c8e66:
      ERR_put_error(0x10,0x7d,0x65,"ec_oct.c",0x53);
      return 0;
    }
    if (-1 < *piVar8 << 0x1f) {
                    /* WARNING: Could not recover jumptable at 0x001c8e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*(code *)piVar8[0x13])();
      return iVar1;
    }
  }
  if (piVar8[1] == 0x196) {
    ERR_clear_error();
    if (ctx == (BN_CTX *)0x0) {
      ctx = BN_CTX_new();
      if (ctx == (BN_CTX *)0x0) {
        return 0;
      }
      BN_CTX_start(ctx);
      pBStack_34 = BN_CTX_get(ctx);
      pBVar2 = BN_CTX_get(ctx);
      pBStack_38 = BN_CTX_get(ctx);
      pBVar3 = BN_CTX_get(ctx);
      if (pBVar3 == (BIGNUM *)0x0) {
        BN_CTX_end(ctx);
        uVar10 = 0;
        goto LAB_00204460;
      }
      iVar1 = BN_nnmod(pBStack_38,x,(BIGNUM *)(group + 0x48),ctx);
      if (iVar1 == 0) {
        BN_CTX_end(ctx);
        uVar10 = 0;
        goto LAB_00204460;
      }
      pBVar9 = ctx;
      if (y_bit != 0) {
        y_bit = 1;
      }
    }
    else {
      BN_CTX_start(ctx);
      pBStack_34 = BN_CTX_get(ctx);
      pBVar2 = BN_CTX_get(ctx);
      pBStack_38 = BN_CTX_get(ctx);
      pBVar3 = BN_CTX_get(ctx);
      if ((pBVar3 == (BIGNUM *)0x0) ||
         (iVar1 = BN_nnmod(pBStack_38,x,(BIGNUM *)(group + 0x48),ctx), iVar1 == 0)) {
        BN_CTX_end(ctx);
        return 0;
      }
      pBVar9 = (BN_CTX *)0x0;
      if (y_bit != 0) {
        y_bit = 1;
      }
    }
    pBStack_2c = (BIGNUM *)(group + 0x48);
    if (*(int *)(*(int *)group + 0x94) == 0) {
      iVar1 = (**(code **)(*(int *)group + 0x88))(group,pBVar2,x,ctx);
      if ((iVar1 == 0) ||
         (iVar1 = (**(code **)(*(int *)group + 0x84))(group,pBStack_34,pBVar2,x,ctx), iVar1 == 0))
      goto LAB_00204452;
LAB_0020433e:
      if (*(int *)(group + 0x9c) == 0) {
        pcVar11 = *(code **)(*(int *)group + 0x94);
        if (pcVar11 == (code *)0x0) {
          iVar1 = (**(code **)(*(int *)group + 0x84))(group,pBVar2,group + 0x74,pBStack_38,ctx);
        }
        else {
          iVar1 = (*pcVar11)(group,pBVar2,group + 0x74,ctx);
          if (iVar1 == 0) goto LAB_00204452;
          iVar1 = BN_mod_mul(pBVar2,pBVar2,pBStack_38,pBStack_2c,ctx);
        }
        if ((iVar1 != 0) &&
           (iVar1 = BN_mod_add_quick(pBStack_34,pBStack_34,pBVar2,pBStack_2c), iVar1 != 0))
        goto LAB_00204388;
        goto LAB_00204452;
      }
      iVar1 = BN_mod_lshift1_quick(pBVar2,pBStack_38,pBStack_2c);
      if ((iVar1 == 0) ||
         ((iVar1 = BN_mod_add_quick(pBVar2,pBVar2,pBStack_38,pBStack_2c), iVar1 == 0 ||
          (iVar1 = BN_mod_sub_quick(pBStack_34,pBStack_34,pBVar2,pBStack_2c), iVar1 == 0))))
      goto LAB_00204452;
LAB_00204388:
      pBVar4 = (BIGNUM *)(group + 0x88);
      if (((*(code **)(*(int *)group + 0x94) != (code *)0x0) &&
          (iVar1 = (**(code **)(*(int *)group + 0x94))(group,pBVar2,(BIGNUM *)(group + 0x88),ctx),
          pBVar4 = pBVar2, iVar1 == 0)) ||
         (iVar1 = BN_mod_add_quick(pBStack_34,pBStack_34,pBVar4,pBStack_2c), iVar1 == 0))
      goto LAB_00204452;
      pBVar2 = BN_mod_sqrt(pBVar3,pBStack_34,pBStack_2c,ctx);
      if (pBVar2 == (BIGNUM *)0x0) {
        uVar5 = ERR_peek_last_error();
        if ((uVar5 >> 0x18 != 3) || ((uVar5 & 0xfff) != 0x6f)) {
          ERR_put_error(0x10,0xa9,3,"ecp_oct.c",0xa6);
          goto LAB_00204452;
        }
        ERR_clear_error();
        iVar1 = 0xa3;
LAB_0020454e:
        uVar10 = 0;
        ERR_put_error(0x10,0xa9,0x6e,"ecp_oct.c",iVar1);
      }
      else {
        if (pBVar3->top < 1) {
          if (y_bit != 0) {
            if (pBVar3->top != 0) goto LAB_002043e2;
            iVar1 = BN_kronecker(pBStack_38,pBStack_2c,ctx);
            if (iVar1 == -2) goto LAB_00204452;
            uVar10 = 0;
            if (iVar1 != 1) {
              iVar1 = 0xba;
              goto LAB_0020454e;
            }
            ERR_put_error(0x10,0xa9,0x6d,"ecp_oct.c",0xb4);
            goto LAB_00204456;
          }
        }
        else {
          puVar6 = pBVar3->d;
          if ((int)(*puVar6 << 0x1f) < 0) {
            if (y_bit != 0) goto LAB_0020455c;
LAB_002043e2:
            iVar1 = BN_usub(pBVar3,pBStack_2c,pBVar3);
            if (iVar1 == 0) goto LAB_00204452;
            if (0 < pBVar3->top) {
              puVar6 = pBVar3->d;
              goto LAB_0020451c;
            }
LAB_002043fa:
            iVar1 = 0;
          }
          else {
            if (y_bit != 0) goto LAB_002043e2;
LAB_0020451c:
            if (-1 < (int)(*puVar6 << 0x1f)) goto LAB_002043fa;
            iVar1 = 1;
          }
          if (iVar1 != y_bit) {
            uVar10 = 0;
            ERR_put_error(0x10,0xa9,0x44,"ecp_oct.c",0xc2);
            goto LAB_00204456;
          }
        }
LAB_0020455c:
        iVar1 = EC_POINT_set_affine_coordinates_GFp(group,p,pBStack_38,pBVar3,ctx);
        uVar10 = (uint)(iVar1 != 0);
      }
    }
    else {
      iVar1 = BN_mod_sqr(pBVar2,x,pBStack_2c,ctx);
      if ((iVar1 != 0) && (iVar1 = BN_mod_mul(pBStack_34,pBVar2,x,pBStack_2c,ctx), iVar1 != 0))
      goto LAB_0020433e;
LAB_00204452:
      uVar10 = 0;
    }
LAB_00204456:
    BN_CTX_end(ctx);
    ctx = pBVar9;
    if (pBVar9 == (BN_CTX *)0x0) {
      return uVar10;
    }
LAB_00204460:
    BN_CTX_free(ctx);
    return uVar10;
  }
  ERR_clear_error();
  if (ctx == (BN_CTX *)0x0) {
    ctx = BN_CTX_new();
    if (ctx == (BN_CTX *)0x0) {
      return 0;
    }
    BN_CTX_start(ctx);
    pBVar2 = BN_CTX_get(ctx);
    pBVar3 = BN_CTX_get(ctx);
    pBStack_30 = BN_CTX_get(ctx);
    pBVar4 = BN_CTX_get(ctx);
    if (pBVar4 == (BIGNUM *)0x0) {
      BN_CTX_end(ctx);
      uVar10 = 0;
      goto LAB_00204b48;
    }
    iVar1 = BN_GF2m_mod_arr(pBVar3,x,group + 0x5c);
    if (iVar1 == 0) {
      BN_CTX_end(ctx);
      uVar10 = 0;
      goto LAB_00204b48;
    }
    pBVar9 = ctx;
    if (y_bit != 0) {
      y_bit = 1;
    }
  }
  else {
    BN_CTX_start(ctx);
    pBVar2 = BN_CTX_get(ctx);
    pBVar3 = BN_CTX_get(ctx);
    pBStack_30 = BN_CTX_get(ctx);
    pBVar4 = BN_CTX_get(ctx);
    if ((pBVar4 == (BIGNUM *)0x0) || (iVar1 = BN_GF2m_mod_arr(pBVar3,x,group + 0x5c), iVar1 == 0)) {
      BN_CTX_end(ctx);
      return 0;
    }
    pBVar9 = (BN_CTX *)0x0;
    if (y_bit != 0) {
      y_bit = 1;
    }
  }
  pBStack_2c = (BIGNUM *)(group + 0x5c);
  if (pBVar3->top == 0) {
    iVar1 = BN_GF2m_mod_sqrt_arr(pBStack_30,group + 0x88,pBStack_2c,ctx);
    if (iVar1 == 0) goto LAB_00204b3e;
LAB_00204c08:
    iVar1 = EC_POINT_set_affine_coordinates_GF2m(group,p,pBVar3,pBStack_30,ctx);
    uVar10 = (uint)(iVar1 != 0);
  }
  else {
    iVar1 = (**(code **)(*(int *)group + 0x88))(group,pBVar2,pBVar3,ctx);
    if ((((iVar1 != 0) &&
         (iVar1 = (**(code **)(*(int *)group + 0x8c))(group,pBVar2,group + 0x88,pBVar2,ctx),
         iVar1 != 0)) && (iVar1 = BN_GF2m_add(pBVar2,group + 0x74,pBVar2), iVar1 != 0)) &&
       (iVar1 = BN_GF2m_add(pBVar2,pBVar3,pBVar2), iVar1 != 0)) {
      iVar1 = BN_GF2m_mod_solve_quad_arr(pBVar4,pBVar2,pBStack_2c,ctx);
      if (iVar1 == 0) {
        uVar5 = ERR_peek_last_error();
        uVar10 = 0;
        if ((uVar5 >> 0x18 == 3) && ((uVar5 & 0xfff) == 0x74)) {
          ERR_clear_error();
          ERR_put_error(0x10,0xa4,0x6e,"ec2_oct.c",0x8d);
        }
        else {
          ERR_put_error(0x10,0xa4,3,"ec2_oct.c",0x90);
        }
        goto LAB_00204b40;
      }
      uVar10 = pBVar4->top;
      if ((int)uVar10 < 1) {
        pBVar2 = (BIGNUM *)0x0;
        uVar7 = uVar10;
      }
      else {
        uVar7 = *pBVar4->d;
      }
      if (0 < (int)uVar10) {
        pBVar2 = (BIGNUM *)(uVar7 & 1);
      }
      iVar1 = (**(code **)(*(int *)group + 0x84))(group,pBStack_30,pBVar3,pBVar4,ctx);
      if ((iVar1 != 0) &&
         ((pBVar2 == (BIGNUM *)y_bit ||
          (iVar1 = BN_GF2m_add(pBStack_30,pBStack_30,pBVar3), iVar1 != 0)))) goto LAB_00204c08;
    }
LAB_00204b3e:
    uVar10 = 0;
  }
LAB_00204b40:
  BN_CTX_end(ctx);
  ctx = pBVar9;
  if (pBVar9 == (BN_CTX *)0x0) {
    return uVar10;
  }
LAB_00204b48:
  BN_CTX_free(ctx);
  return uVar10;
}
