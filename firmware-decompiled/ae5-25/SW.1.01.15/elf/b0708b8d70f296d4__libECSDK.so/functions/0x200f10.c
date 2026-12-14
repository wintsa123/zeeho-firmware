// 功能：实现 ec_GF2m_simple_group_check_discriminant：检查条件或比较数据并返回判断结果；调用 BN_CTX_new、ERR_put_error、BN_CTX_start、BN_CTX_get、BN_CTX_end，使用字符串 "ec2_smpl.c"，并访问全局量 LAB_00200f5e，根据条件分支处理。
// 名称：ec_GF2m_simple_group_check_discriminant
// 地址：0x200f10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GF2m_simple_group_check_discriminant(int param_1,BN_CTX *param_2)

{
  BIGNUM *pBVar1;
  int iVar2;
  BN_CTX *pBVar3;
  bool bVar4;

  if (param_2 == (BN_CTX *)0x0) {
    param_2 = BN_CTX_new();
    if (param_2 == (BN_CTX *)0x0) {
      ERR_put_error(0x10,0x9f,0x41,"ec2_smpl.c",300);
      return false;
    }
    BN_CTX_start(param_2);
    pBVar1 = BN_CTX_get(param_2);
    if (pBVar1 == (BIGNUM *)0x0) {
      BN_CTX_end(param_2);
      bVar4 = false;
      goto LAB_00200f5e;
    }
    iVar2 = BN_GF2m_mod_arr(pBVar1,param_1 + 0x88,param_1 + 0x5c);
    pBVar3 = param_2;
    if (iVar2 == 0) {
      BN_CTX_end(param_2);
      bVar4 = false;
      goto LAB_00200f5e;
    }
  }
  else {
    BN_CTX_start(param_2);
    pBVar1 = BN_CTX_get(param_2);
    if (pBVar1 == (BIGNUM *)0x0) {
      BN_CTX_end(param_2);
      return false;
    }
    iVar2 = BN_GF2m_mod_arr(pBVar1,param_1 + 0x88,param_1 + 0x5c);
    if (iVar2 == 0) {
      BN_CTX_end(param_2);
      return false;
    }
    pBVar3 = (BN_CTX *)0x0;
  }
  bVar4 = pBVar1->top != 0;
  BN_CTX_end(param_2);
  param_2 = pBVar3;
  if (pBVar3 == (BN_CTX *)0x0) {
    return bVar4;
  }
LAB_00200f5e:
  BN_CTX_free(param_2);
  return bVar4;
}
