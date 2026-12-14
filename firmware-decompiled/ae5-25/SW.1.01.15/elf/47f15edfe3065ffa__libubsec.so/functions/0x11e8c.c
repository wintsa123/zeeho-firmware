// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 DSO_load、ERR_get_next_error_library、ERR_put_error、DSO_bind_func、DSO_free，使用字符串 "ubsec"，并访问全局量 DAT_0001b768，根据条件分支处理。
// 名称：FUN_00011e8c
// 地址：0x11e8c
// 组件：libubsec.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011e8c(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  DSO_FUNC_TYPE pDVar4;
  DSO_FUNC_TYPE pDVar5;
  DSO_FUNC_TYPE pDVar6;
  DSO_FUNC_TYPE pDVar7;
  DSO_FUNC_TYPE pDVar8;
  DSO_FUNC_TYPE pDVar9;
  DSO_FUNC_TYPE pDVar10;
  DSO_FUNC_TYPE pDVar11;
  DSO_FUNC_TYPE pDVar12;
  DSO_FUNC_TYPE pDVar13;
  int iVar14;
  int iVar15;
  char *filename;

  if (DAT_0001b768 == (DSO *)0x0) {
    filename = DAT_0001b760;
    if (DAT_0001b760 == (char *)0x0) {
      filename = "ubsec";
    }
    DAT_0001b768 = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001b768 == (DSO *)0x0) {
      if (DAT_0001b764 == 0) {
        DAT_0001b764 = ERR_get_next_error_library();
      }
      ERR_put_error(DAT_0001b764,0x69,0x67,"e_ubsec.c",0x19e);
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001b768,"ubsec_bytes_to_bits");
      if ((((((pDVar1 == (DSO_FUNC_TYPE)0x0) ||
             (pDVar2 = DSO_bind_func(DAT_0001b768,"ubsec_bits_to_bytes"),
             pDVar2 == (DSO_FUNC_TYPE)0x0)) ||
            (pDVar3 = DSO_bind_func(DAT_0001b768,"ubsec_open"), pDVar3 == (DSO_FUNC_TYPE)0x0)) ||
           (((pDVar4 = DSO_bind_func(DAT_0001b768,"ubsec_close"), pDVar4 == (DSO_FUNC_TYPE)0x0 ||
             (pDVar5 = DSO_bind_func(DAT_0001b768,"diffie_hellman_generate_ioctl"),
             pDVar5 == (DSO_FUNC_TYPE)0x0)) ||
            ((pDVar6 = DSO_bind_func(DAT_0001b768,"diffie_hellman_agree_ioctl"),
             pDVar6 == (DSO_FUNC_TYPE)0x0 ||
             ((pDVar7 = DSO_bind_func(DAT_0001b768,"rsa_mod_exp_ioctl"),
              pDVar7 == (DSO_FUNC_TYPE)0x0 ||
              (pDVar8 = DSO_bind_func(DAT_0001b768,"rsa_mod_exp_crt_ioctl"),
              pDVar8 == (DSO_FUNC_TYPE)0x0)))))))) ||
          (pDVar9 = DSO_bind_func(DAT_0001b768,"dsa_sign_ioctl"), pDVar9 == (DSO_FUNC_TYPE)0x0)) ||
         ((((pDVar10 = DSO_bind_func(DAT_0001b768,"dsa_verify_ioctl"), pDVar10 == (DSO_FUNC_TYPE)0x0
            || (pDVar11 = DSO_bind_func(DAT_0001b768,"math_accelerate_ioctl"),
               pDVar11 == (DSO_FUNC_TYPE)0x0)) ||
           (pDVar12 = DSO_bind_func(DAT_0001b768,"rng_ioctl"), pDVar12 == (DSO_FUNC_TYPE)0x0)) ||
          (pDVar13 = DSO_bind_func(DAT_0001b768,"ubsec_max_key_len_ioctl"),
          pDVar13 == (DSO_FUNC_TYPE)0x0)))) {
        if (DAT_0001b764 == 0) {
          DAT_0001b764 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b764,0x69,0x67,"e_ubsec.c",0x1c2);
      }
      else {
        DAT_0001b76c = pDVar1;
        DAT_0001b770 = pDVar2;
        DAT_0001b774 = pDVar3;
        DAT_0001b778 = pDVar4;
        DAT_0001b77c = pDVar5;
        DAT_0001b780 = pDVar6;
        DAT_0001b784 = pDVar7;
        DAT_0001b788 = pDVar8;
        DAT_0001b78c = pDVar9;
        DAT_0001b790 = pDVar10;
        DAT_0001b794 = pDVar11;
        DAT_0001b798 = pDVar12;
        DAT_0001b79c = pDVar13;
        iVar14 = (*pDVar3)("/dev/ubskey");
        if ((0 < iVar14) && (iVar15 = (*DAT_0001b79c)(iVar14,&DAT_0001b604), iVar15 == 0)) {
          (*DAT_0001b778)(iVar14);
          return 1;
        }
        if (DAT_0001b764 == 0) {
          DAT_0001b764 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001b764,0x69,0x6c,"e_ubsec.c",0x1e1);
      }
    }
  }
  else {
    if (DAT_0001b764 == 0) {
      DAT_0001b764 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001b764,0x69,100,"e_ubsec.c",0x196);
  }
  if (DAT_0001b768 != (DSO *)0x0) {
    DSO_free(DAT_0001b768);
  }
  DAT_0001b79c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b798 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b794 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b790 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b78c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b788 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b784 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b780 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b77c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b778 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b774 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b770 = (DSO_FUNC_TYPE)0x0;
  DAT_0001b76c = (DSO_FUNC_TYPE)0x0;
  DAT_0001b768 = (DSO *)0x0;
  return 0;
}
