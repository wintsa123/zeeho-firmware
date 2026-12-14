// 功能：实现 ec_GF2m_simple_mul：处理相关业务逻辑；调用 BN_CTX_new、EC_GROUP_have_precompute_mult、ec_wNAF_mul、EC_POINT_new、EC_POINT_free，使用字符串 "ec2_mult.c"，并访问全局量 LAB_00201f22，根据条件分支处理。
// 名称：ec_GF2m_simple_mul
// 地址：0x201ed8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint ec_GF2m_simple_mul(EC_GROUP *param_1,EC_POINT *param_2,int param_3,uint param_4,
                       undefined4 *param_5,int *param_6,BN_CTX *param_7)

{
  uint uVar1;
  int iVar2;
  EC_POINT *point;
  EC_POINT *point_00;
  int iVar3;
  EC_POINT *pEVar4;
  BN_CTX *c;

  c = (BN_CTX *)0x0;
  if ((param_7 == (BN_CTX *)0x0) && (param_7 = BN_CTX_new(), c = param_7, param_7 == (BN_CTX *)0x0))
  {
    return 0;
  }
  if ((2 < param_4 || param_3 != 0 && 1 < param_4) ||
     ((param_4 == 0 && (iVar2 = EC_GROUP_have_precompute_mult(param_1), iVar2 != 0)))) {
    uVar1 = ec_wNAF_mul(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    goto LAB_00201f22;
  }
  point = EC_POINT_new(param_1);
  if (point == (EC_POINT *)0x0) {
    uVar1 = 0;
    goto LAB_00201f22;
  }
  point_00 = EC_POINT_new(param_1);
  if (point_00 == (EC_POINT *)0x0) {
    EC_POINT_free(point);
    uVar1 = 0;
    goto LAB_00201f22;
  }
  iVar2 = EC_POINT_set_to_infinity(param_1,point_00);
  if (iVar2 == 0) goto LAB_0020206e;
  if (param_3 == 0) {
LAB_00201fba:
    if (param_4 == 0) {
LAB_002020ae:
      iVar2 = EC_POINT_copy(param_2,point_00);
      uVar1 = (uint)(iVar2 != 0);
    }
    else {
      pEVar4 = (EC_POINT *)*param_5;
      iVar2 = *param_6;
      if (point != pEVar4) {
        uVar1 = 0;
        do {
          if (((iVar2 == 0) || (pEVar4 == (EC_POINT *)0x0 || *(int *)(iVar2 + 4) == 0)) ||
             (iVar3 = EC_POINT_is_at_infinity(param_1,pEVar4), iVar3 != 0)) {
            iVar2 = EC_POINT_set_to_infinity(param_1,point);
          }
          else {
            if (*(int *)(pEVar4 + 0x40) == 0) goto LAB_0020206e;
            iVar2 = FUN_00201930(param_1,point,iVar2,pEVar4,param_7);
          }
          if (iVar2 == 0) goto LAB_0020206e;
          iVar2 = *(int *)param_1;
          if (*(int *)(*param_6 + 0xc) != 0) {
            iVar2 = (**(code **)(iVar2 + 0x60))(param_1,point,param_7);
            if (iVar2 == 0) goto LAB_0020206e;
            iVar2 = *(int *)param_1;
          }
          iVar2 = (**(code **)(iVar2 + 0x58))(param_1,point_00,point_00,point,param_7);
          if (iVar2 == 0) goto LAB_0020206e;
          uVar1 = uVar1 + 1;
          if (param_4 == uVar1) goto LAB_002020ae;
          param_5 = param_5 + 1;
          pEVar4 = (EC_POINT *)*param_5;
          param_6 = param_6 + 1;
          iVar2 = *param_6;
        } while (pEVar4 != point);
      }
LAB_0020203c:
      uVar1 = 0;
      ERR_put_error(0x10,0xd0,0x70,"ec2_mult.c",0x112);
    }
  }
  else {
    pEVar4 = *(EC_POINT **)(param_1 + 4);
    if (pEVar4 == point) goto LAB_0020203c;
    if ((pEVar4 == (EC_POINT *)0x0 || *(int *)(param_3 + 4) == 0) ||
       (iVar2 = EC_POINT_is_at_infinity(param_1,pEVar4), iVar2 != 0)) {
      iVar2 = EC_POINT_set_to_infinity(param_1,point);
    }
    else {
      if (*(int *)(pEVar4 + 0x40) == 0) goto LAB_0020206e;
      iVar2 = FUN_00201930(param_1,point,param_3,pEVar4,param_7);
    }
    if (iVar2 != 0) {
      iVar2 = *(int *)param_1;
      if (*(int *)(param_3 + 0xc) != 0) {
        iVar2 = (**(code **)(iVar2 + 0x60))(param_1,point,param_7);
        if (iVar2 == 0) goto LAB_0020206e;
        iVar2 = *(int *)param_1;
      }
      iVar2 = (**(code **)(iVar2 + 0x58))(param_1,point_00,point_00,point,param_7);
      if (iVar2 != 0) goto LAB_00201fba;
    }
LAB_0020206e:
    uVar1 = 0;
  }
  EC_POINT_free(point);
  EC_POINT_free(point_00);
LAB_00201f22:
  if (c != (BN_CTX *)0x0) {
    BN_CTX_free(c);
  }
  return uVar1;
}
