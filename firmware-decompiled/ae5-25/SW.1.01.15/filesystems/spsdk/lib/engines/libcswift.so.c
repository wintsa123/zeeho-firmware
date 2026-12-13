/* Ghidra decompilation; not original vendor source. */
/* Program: libcswift.so | Language: ARM:LE:32:v8 */

/* FUNCTION _init @ 00011064 */

int _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  
  iVar1 = entry();
  return iVar1;
}



/* FUNCTION ENGINE_set_id @ 00011084 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
  int iVar1;
  
  iVar1 = ENGINE_set_id(e,id);
  return iVar1;
}



/* FUNCTION DSA_SIG_new @ 00011090 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
  DSA_SIG *pDVar1;
  
  pDVar1 = DSA_SIG_new();
  return pDVar1;
}



/* FUNCTION BN_num_bits @ 0001109c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
  int iVar1;
  
  iVar1 = BN_num_bits(a);
  return iVar1;
}



/* FUNCTION CRYPTO_set_locking_callback @ 000110a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
  CRYPTO_set_locking_callback(func);
  return;
}



/* FUNCTION ENGINE_set_init_function @ 000110c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_init_function(e,init_f);
  return iVar1;
}



/* FUNCTION ENGINE_get_static_state @ 000110cc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
  void *pvVar1;
  
  pvVar1 = ENGINE_get_static_state();
  return pvVar1;
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 000110d8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
  CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function);
  return;
}



/* FUNCTION DH_OpenSSL @ 000110e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
  DH_METHOD *pDVar1;
  
  pDVar1 = DH_OpenSSL();
  return pDVar1;
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 000110f0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
  CRYPTO_set_dynlock_lock_callback(dyn_lock_function);
  return;
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 000110fc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
  CRYPTO_set_dynlock_create_callback(dyn_create_function);
  return;
}



/* FUNCTION CRYPTO_malloc @ 00011108 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
  void *pvVar1;
  
  pvVar1 = CRYPTO_malloc(num,file,line);
  return pvVar1;
}



/* FUNCTION memset @ 00011114 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memset(__s,__c,__n);
  return pvVar1;
}



/* FUNCTION BN_bn2bin @ 00011120 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_bn2bin(BIGNUM *a,uchar *to)

{
  int iVar1;
  
  iVar1 = BN_bn2bin(a,to);
  return iVar1;
}



/* FUNCTION BN_CTX_free @ 0001112c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_free(BN_CTX *c)

{
  BN_CTX_free(c);
  return;
}



/* FUNCTION ERR_set_implementation @ 00011138 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;
  
  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}



/* FUNCTION ENGINE_set_finish_function @ 00011144 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_finish_function(e,finish_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_RAND @ 00011150 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RAND(e,rand_meth);
  return iVar1;
}



/* FUNCTION RSA_PKCS1_SSLeay @ 0001115c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
  RSA_METHOD *pRVar1;
  
  pRVar1 = RSA_PKCS1_SSLeay();
  return pRVar1;
}



/* FUNCTION CRYPTO_free @ 00011168 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}



/* FUNCTION ENGINE_set_DSA @ 00011174 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DSA(e,dsa_meth);
  return iVar1;
}



/* FUNCTION ENGINE_set_cmd_defns @ 00011180 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
  int iVar1;
  
  iVar1 = ENGINE_set_cmd_defns(e,defns);
  return iVar1;
}



/* FUNCTION BN_bin2bn @ 0001118c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_bin2bn(s,len,ret);
  return pBVar1;
}



/* FUNCTION DSO_load @ 00011198 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
  DSO *pDVar1;
  
  pDVar1 = DSO_load(dso,filename,meth,flags);
  return pDVar1;
}



/* FUNCTION BUF_strdup @ 000111a4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
  char *pcVar1;
  
  pcVar1 = BUF_strdup(str);
  return pcVar1;
}



/* FUNCTION memcpy @ 000111b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* FUNCTION ERR_get_next_error_library @ 000111bc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
  int iVar1;
  
  iVar1 = ERR_get_next_error_library();
  return iVar1;
}



/* FUNCTION BN_CTX_end @ 000111c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_end(BN_CTX *ctx)

{
  BN_CTX_end(ctx);
  return;
}



/* FUNCTION bn_expand2 @ 000111d4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  BIGNUM *pBVar1;
  
  pBVar1 = bn_expand2(a,words);
  return pBVar1;
}



/* FUNCTION BN_new @ 000111e0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_new();
  return pBVar1;
}



/* FUNCTION BN_CTX_new @ 000111ec */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_CTX * BN_CTX_new(void)

{
  BN_CTX *pBVar1;
  
  pBVar1 = BN_CTX_new();
  return pBVar1;
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 000111f8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
  CRYPTO_set_add_lock_callback(func);
  return;
}



/* FUNCTION CRYPTO_set_mem_functions @ 00011204 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_mem_functions(m,r,f);
  return iVar1;
}



/* FUNCTION ENGINE_set_name @ 00011210 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
  int iVar1;
  
  iVar1 = ENGINE_set_name(e,name);
  return iVar1;
}



/* FUNCTION ENGINE_set_ctrl_function @ 0001121c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_ctrl_function(e,ctrl_f);
  return iVar1;
}



/* FUNCTION ENGINE_set_destroy_function @ 00011228 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
  int iVar1;
  
  iVar1 = ENGINE_set_destroy_function(e,destroy_f);
  return iVar1;
}



/* FUNCTION ERR_load_strings @ 00011234 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_load_strings(lib,str);
  return;
}



/* FUNCTION BN_CTX_start @ 00011240 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_start(BN_CTX *ctx)

{
  BN_CTX_start(ctx);
  return;
}



/* FUNCTION BN_CTX_get @ 0001124c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
  BIGNUM *pBVar1;
  
  pBVar1 = BN_CTX_get(ctx);
  return pBVar1;
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 00011258 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
  int iVar1;
  
  iVar1 = CRYPTO_set_ex_data_implementation(i);
  return iVar1;
}



/* FUNCTION DSO_bind_func @ 00011264 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
  DSO_FUNC_TYPE pDVar1;
  
  pDVar1 = DSO_bind_func(dso,symname);
  return pDVar1;
}



/* FUNCTION DSO_free @ 00011270 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
  int iVar1;
  
  iVar1 = DSO_free(dso);
  return iVar1;
}



/* FUNCTION ENGINE_set_DH @ 0001127c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_DH(e,dh_meth);
  return iVar1;
}



/* FUNCTION ERR_unload_strings @ 00011288 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
  ERR_unload_strings(lib,str);
  return;
}



/* FUNCTION ENGINE_set_RSA @ 00011294 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
  int iVar1;
  
  iVar1 = ENGINE_set_RSA(e,rsa_meth);
  return iVar1;
}



/* FUNCTION BN_free @ 000112a0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
  BN_free(a);
  return;
}



/* FUNCTION strcmp @ 000112ac */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = strcmp(__s1,__s2);
  return iVar1;
}



/* FUNCTION ERR_add_error_data @ 000112b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_add_error_data(int num,...)

{
  ERR_add_error_data(num);
  return;
}



/* FUNCTION ERR_put_error @ 000112c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
  ERR_put_error(lib,func,reason,file,line);
  return;
}



/* FUNCTION __cxa_finalize @ 000112d0 */

void __cxa_finalize(void)

{
  __cxa_finalize();
  return;
}



/* FUNCTION sprintf @ 000112dc */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
  int iVar1;
  
  iVar1 = sprintf(__s,__format);
  return iVar1;
}



/* FUNCTION entry @ 000112e8 */

/* WARNING: Removing unreachable block (ram,0x000112fc) */

void processEntry entry(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_0001130c @ 0001130c */

/* WARNING: Removing unreachable block (ram,0x00011338) */
/* WARNING: Removing unreachable block (ram,0x00011344) */
/* WARNING: Removing unreachable block (ram,0x00011348) */

void FUN_0001130c(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 000113bc */

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_0001c284);
    FUN_0001130c();
    __bss_start__ = 1;
    return;
  }
  return;
}



/* FUNCTION _INIT_0 @ 00011424 */

/* WARNING: Removing unreachable block (ram,0x00011390) */
/* WARNING: Removing unreachable block (ram,0x0001139c) */
/* WARNING: Removing unreachable block (ram,0x000113a0) */

void _INIT_0(void)

{
  if (DAT_0001c05c != 0) {
    _Jv_RegisterClasses();
  }
  return;
}



/* FUNCTION FUN_00011474 @ 00011474 */

undefined4 FUN_00011474(void)

{
  if (DAT_0001c3e4 != (void *)0x0) {
    CRYPTO_free(DAT_0001c3e4);
  }
  DAT_0001c3e4 = (void *)0x0;
  if (DAT_0001c288 == 0) {
    ERR_unload_strings(DAT_0001c3e8,(ERR_STRING_DATA *)&DAT_0001c28c);
    ERR_unload_strings(DAT_0001c3e8,(ERR_STRING_DATA *)&DAT_0001c2dc);
    ERR_unload_strings(0,(ERR_STRING_DATA *)&DAT_0001c32c);
    DAT_0001c288 = 1;
  }
  return 1;
}



/* FUNCTION FUN_000114fc @ 000114fc */

void FUN_000114fc(int param_1,int param_2,int param_3)

{
  if (DAT_0001c3e8 == 0) {
    DAT_0001c3e8 = ERR_get_next_error_library();
  }
  ERR_put_error(DAT_0001c3e8,param_1,param_2,"e_cswift.c",param_3);
  return;
}



/* FUNCTION FUN_0001155c @ 0001155c */

bool FUN_0001155c(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  if (param_2 != 200) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c3e8,100,0x68,"e_cswift.c",0x1e2);
    return false;
  }
  if (param_4 == (char *)0x0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c3e8,100,0x43,"e_cswift.c",0x1d7);
  }
  else {
    if (DAT_0001c3ec == 0) {
      if (DAT_0001c3e4 != (void *)0x0) {
        CRYPTO_free(DAT_0001c3e4);
      }
      DAT_0001c3e4 = (char *)0x0;
      DAT_0001c3e4 = BUF_strdup(param_4);
      return DAT_0001c3e4 != (char *)0x0;
    }
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c3e8,100,100,"e_cswift.c",0x1db);
  }
  return false;
}



/* FUNCTION FUN_000117e0 @ 000117e0 */

undefined4 FUN_000117e0(void)

{
  DSO_FUNC_TYPE pDVar1;
  DSO_FUNC_TYPE pDVar2;
  DSO_FUNC_TYPE pDVar3;
  DSO_FUNC_TYPE pDVar4;
  char *filename;
  int iVar5;
  int line;
  undefined4 local_2c [2];
  
  if (DAT_0001c3ec == (DSO *)0x0) {
    filename = DAT_0001c3e4;
    if (DAT_0001c3e4 == (char *)0x0) {
      filename = "swift";
    }
    DAT_0001c3ec = DSO_load((DSO *)0x0,filename,(DSO_METHOD *)0x0,0);
    if (DAT_0001c3ec == (DSO *)0x0) {
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      line = 0x195;
      iVar5 = 0x6a;
    }
    else {
      pDVar1 = DSO_bind_func(DAT_0001c3ec,"swAcquireAccContext");
      if ((((pDVar1 != (DSO_FUNC_TYPE)0x0) &&
           (pDVar2 = DSO_bind_func(DAT_0001c3ec,"swAttachKeyParam"), pDVar2 != (DSO_FUNC_TYPE)0x0))
          && (pDVar3 = DSO_bind_func(DAT_0001c3ec,"swSimpleRequest"), pDVar3 != (DSO_FUNC_TYPE)0x0))
         && (pDVar4 = DSO_bind_func(DAT_0001c3ec,"swReleaseAccContext"),
            pDVar4 != (DSO_FUNC_TYPE)0x0)) {
        p_CSwift_ReleaseAccContext = pDVar4;
        p_CSwift_SimpleRequest = pDVar3;
        p_CSwift_AttachKeyParam = pDVar2;
        p_CSwift_AcquireAccContext = pDVar1;
        iVar5 = (*pDVar1)(local_2c);
        if (iVar5 == 0) {
          (*p_CSwift_ReleaseAccContext)(local_2c[0]);
          return 1;
        }
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        ERR_put_error(DAT_0001c3e8,0x68,0x6c,"e_cswift.c",0x1ac);
        goto LAB_0001184c;
      }
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      line = 0x1a0;
      iVar5 = 0x6a;
    }
  }
  else {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    line = 399;
    iVar5 = 100;
  }
  ERR_put_error(DAT_0001c3e8,0x68,iVar5,"e_cswift.c",line);
LAB_0001184c:
  if (DAT_0001c3ec != (DSO *)0x0) {
    DSO_free(DAT_0001c3ec);
    DAT_0001c3ec = (DSO *)0x0;
  }
  p_CSwift_AcquireAccContext = (DSO_FUNC_TYPE)0x0;
  p_CSwift_AttachKeyParam = (DSO_FUNC_TYPE)0x0;
  p_CSwift_SimpleRequest = (DSO_FUNC_TYPE)0x0;
  p_CSwift_ReleaseAccContext = (DSO_FUNC_TYPE)0x0;
  return 0;
}



/* FUNCTION FUN_00011a78 @ 00011a78 */

undefined4
FUN_00011a78(undefined4 param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
            BN_CTX *param_6)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *pBVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_78;
  int local_74;
  ulong *local_70;
  size_t local_6c;
  ulong *local_68;
  char acStack_64 [16];
  undefined4 local_54;
  int local_50;
  ulong *local_4c;
  int local_48;
  ulong *local_44;
  
  iVar1 = (*p_CSwift_AcquireAccContext)(&local_78);
  if (iVar1 != 0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001c3e8,0x69,0x6c,"e_cswift.c",0x1ff);
    goto LAB_00011ae8;
  }
  BN_CTX_start(param_6);
  a = BN_CTX_get(param_6);
  a_00 = BN_CTX_get(param_6);
  a_01 = BN_CTX_get(param_6);
  a_02 = BN_CTX_get(param_6);
  if (a_02 == (BIGNUM *)0x0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001c3e8,0x69,0x66,"e_cswift.c",0x20a);
  }
  else {
    if (a->dmax < param_5->top) {
      pBVar2 = bn_expand2(a,param_5->top);
      if (pBVar2 != (BIGNUM *)0x0) {
        iVar1 = param_4->top;
        if (a_00->dmax < iVar1) goto LAB_00011dbc;
        goto LAB_00011b60;
      }
    }
    else {
      iVar1 = param_4->top;
      if (a_00->dmax < iVar1) {
LAB_00011dbc:
        pBVar2 = bn_expand2(a_00,iVar1);
        if (pBVar2 == (BIGNUM *)0x0) goto LAB_00011d08;
      }
LAB_00011b60:
      if (((param_3->top <= a_01->dmax) ||
          (pBVar2 = bn_expand2(a_01,param_3->top), pBVar2 != (BIGNUM *)0x0)) &&
         ((param_5->top <= a_02->dmax ||
          (pBVar2 = bn_expand2(a_02,param_5->top), pBVar2 != (BIGNUM *)0x0)))) {
        local_54 = 2;
        local_50 = BN_bn2bin(param_5,(uchar *)a->d);
        local_4c = a->d;
        local_48 = BN_bn2bin(param_4,(uchar *)a_00->d);
        local_44 = a_00->d;
        iVar1 = (*p_CSwift_AttachKeyParam)(local_78,&local_54);
        if (iVar1 == -0x2716) {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          uVar4 = 0;
          ERR_put_error(DAT_0001c3e8,0x69,0x65,"e_cswift.c",0x21f);
        }
        else if (iVar1 == 0) {
          local_74 = BN_bn2bin(param_3,(uchar *)a_01->d);
          local_70 = a_01->d;
          uVar4 = 1;
          iVar1 = BN_num_bits(param_5);
          iVar3 = iVar1 + 7;
          if (iVar3 < 0) {
            iVar3 = iVar1 + 0xe;
          }
          local_6c = iVar3 >> 3;
          memset(a_02->d,0,local_6c);
          local_68 = a_02->d;
          iVar1 = (*p_CSwift_SimpleRequest)(local_78,2,&local_74,1,&local_6c,1);
          if (iVar1 == 0) {
            BN_bin2bn((uchar *)a_02->d,local_6c,param_2);
          }
          else {
            if (DAT_0001c3e8 == 0) {
              DAT_0001c3e8 = ERR_get_next_error_library();
            }
            uVar4 = 0;
            ERR_put_error(DAT_0001c3e8,0x69,0x6b,"e_cswift.c",0x234);
            sprintf(acStack_64,"%ld",iVar1);
            ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
          }
        }
        else {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          uVar4 = 0;
          ERR_put_error(DAT_0001c3e8,0x69,0x6b,"e_cswift.c",0x224);
          sprintf(acStack_64,"%ld",iVar1);
          ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
        }
        goto LAB_00011d74;
      }
    }
LAB_00011d08:
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    uVar4 = 0;
    ERR_put_error(DAT_0001c3e8,0x69,0x67,"e_cswift.c",0x20f);
  }
LAB_00011d74:
  (*p_CSwift_ReleaseAccContext)(local_78);
LAB_00011ae8:
  BN_CTX_end(param_6);
  return uVar4;
}



/* FUNCTION FUN_00011f14 @ 00011f14 */

int FUN_00011f14(BIGNUM *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5,
                BN_MONT_CTX *param_6)

{
  int iVar1;
  RSA_METHOD *pRVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  int iVar3;
  BIGNUM *pBVar4;
  int iVar5;
  undefined4 local_78;
  int local_74;
  ulong *local_70;
  size_t local_6c;
  ulong *local_68;
  char acStack_64 [16];
  undefined4 local_54;
  int local_50;
  ulong *local_4c;
  int local_48;
  ulong *local_44;
  
  iVar1 = BN_num_bits(param_1);
  if ((((0x800 < iVar1) || (iVar1 = BN_num_bits(param_2), 0x800 < iVar1)) ||
      (iVar1 = BN_num_bits(param_4), 0x800 < iVar1)) &&
     (pRVar2 = RSA_PKCS1_SSLeay(), pRVar2 != (RSA_METHOD *)0x0)) {
    iVar1 = (*pRVar2->bn_mod_exp)(param_1,param_2,param_3,param_4,param_5,param_6);
    return iVar1;
  }
  iVar1 = (*p_CSwift_AcquireAccContext)(&local_78);
  if (iVar1 == 0) {
    BN_CTX_start(param_5);
    a = BN_CTX_get(param_5);
    a_00 = BN_CTX_get(param_5);
    a_01 = BN_CTX_get(param_5);
    a_02 = BN_CTX_get(param_5);
    if (a_02 == (BIGNUM *)0x0) {
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      iVar1 = 0;
      ERR_put_error(DAT_0001c3e8,0x69,0x66,"e_cswift.c",0x20a);
    }
    else if (((((a->dmax < param_4->top) &&
               (pBVar4 = bn_expand2(a,param_4->top), pBVar4 == (BIGNUM *)0x0)) ||
              ((a_00->dmax < param_3->top &&
               (pBVar4 = bn_expand2(a_00,param_3->top), pBVar4 == (BIGNUM *)0x0)))) ||
             ((a_01->dmax < param_2->top &&
              (pBVar4 = bn_expand2(a_01,param_2->top), pBVar4 == (BIGNUM *)0x0)))) ||
            ((a_02->dmax < param_4->top &&
             (pBVar4 = bn_expand2(a_02,param_4->top), pBVar4 == (BIGNUM *)0x0)))) {
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      iVar1 = 0;
      ERR_put_error(DAT_0001c3e8,0x69,0x67,"e_cswift.c",0x20f);
    }
    else {
      local_54 = 2;
      local_50 = BN_bn2bin(param_4,(uchar *)a->d);
      local_4c = a->d;
      local_48 = BN_bn2bin(param_3,(uchar *)a_00->d);
      local_44 = a_00->d;
      iVar3 = (*p_CSwift_AttachKeyParam)(local_78,&local_54);
      if (iVar3 == -0x2716) {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        iVar1 = 0;
        ERR_put_error(DAT_0001c3e8,0x69,0x65,"e_cswift.c",0x21f);
      }
      else if (iVar3 == 0) {
        iVar1 = 1;
        local_74 = BN_bn2bin(param_2,(uchar *)a_01->d);
        local_70 = a_01->d;
        iVar3 = BN_num_bits(param_4);
        iVar5 = iVar3 + 7;
        if (iVar5 < 0) {
          iVar5 = iVar3 + 0xe;
        }
        local_6c = iVar5 >> 3;
        memset(a_02->d,0,local_6c);
        local_68 = a_02->d;
        iVar3 = (*p_CSwift_SimpleRequest)(local_78,2,&local_74,1,&local_6c,1);
        if (iVar3 == 0) {
          BN_bin2bn((uchar *)a_02->d,local_6c,param_1);
        }
        else {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          iVar1 = 0;
          ERR_put_error(DAT_0001c3e8,0x69,0x6b,"e_cswift.c",0x234);
          sprintf(acStack_64,"%ld",iVar3);
          ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
        }
      }
      else {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        iVar1 = 0;
        ERR_put_error(DAT_0001c3e8,0x69,0x6b,"e_cswift.c",0x224);
        sprintf(acStack_64,"%ld",iVar3);
        ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
      }
    }
    (*p_CSwift_ReleaseAccContext)(local_78);
  }
  else {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    iVar1 = 0;
    ERR_put_error(DAT_0001c3e8,0x69,0x6c,"e_cswift.c",0x1ff);
  }
  BN_CTX_end(param_5);
  return iVar1;
}



/* FUNCTION FUN_00012408 @ 00012408 */

DSA_SIG * FUN_00012408(undefined4 param_1,undefined4 param_2,int param_3)

{
  BN_CTX *ctx;
  int iVar1;
  BIGNUM *pBVar2;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *pBVar3;
  DSA_SIG *pDVar4;
  int iVar5;
  ulong *puVar6;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  size_t local_6c;
  ulong *local_68;
  char acStack_64 [16];
  undefined4 local_54;
  int local_50;
  ulong *local_4c;
  int local_48;
  ulong *local_44;
  int local_40;
  ulong *local_3c;
  int local_38;
  ulong *local_34;
  
  ctx = BN_CTX_new();
  if (ctx == (BN_CTX *)0x0) {
    return (DSA_SIG *)0x0;
  }
  iVar1 = (*p_CSwift_AcquireAccContext)(&local_78);
  if (iVar1 != 0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    pDVar4 = (DSA_SIG *)0x0;
    ERR_put_error(DAT_0001c3e8,0x65,0x6c,"e_cswift.c",0x32d);
    goto LAB_00012674;
  }
  BN_CTX_start(ctx);
  pBVar2 = BN_CTX_get(ctx);
  a = BN_CTX_get(ctx);
  a_00 = BN_CTX_get(ctx);
  a_01 = BN_CTX_get(ctx);
  a_02 = BN_CTX_get(ctx);
  if (a_02 == (BIGNUM *)0x0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    pDVar4 = (DSA_SIG *)0x0;
    ERR_put_error(DAT_0001c3e8,0x65,0x66,"e_cswift.c",0x339);
  }
  else {
    iVar1 = *(int *)(*(int *)(param_3 + 0xc) + 4);
    if (((((pBVar2->dmax < iVar1) && (pBVar3 = bn_expand2(pBVar2,iVar1), pBVar3 == (BIGNUM *)0x0))
         || ((iVar1 = *(int *)(*(int *)(param_3 + 0x10) + 4), a->dmax < iVar1 &&
             (pBVar3 = bn_expand2(a,iVar1), pBVar3 == (BIGNUM *)0x0)))) ||
        ((iVar1 = *(int *)(*(int *)(param_3 + 0x14) + 4), a_00->dmax < iVar1 &&
         (pBVar3 = bn_expand2(a_00,iVar1), pBVar3 == (BIGNUM *)0x0)))) ||
       ((iVar1 = *(int *)(*(int *)(param_3 + 0x1c) + 4), a_01->dmax < iVar1 &&
        (pBVar3 = bn_expand2(a_01,iVar1), pBVar3 == (BIGNUM *)0x0)))) {
LAB_000126ec:
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      pDVar4 = (DSA_SIG *)0x0;
      ERR_put_error(DAT_0001c3e8,0x65,0x67,"e_cswift.c",0x341);
    }
    else {
      pBVar3 = *(BIGNUM **)(param_3 + 0xc);
      if (a_02->dmax < pBVar3->top) {
        pBVar3 = bn_expand2(a_02,pBVar3->top);
        if (pBVar3 == (BIGNUM *)0x0) goto LAB_000126ec;
        pBVar3 = *(BIGNUM **)(param_3 + 0xc);
      }
      local_54 = 3;
      local_50 = BN_bn2bin(pBVar3,(uchar *)pBVar2->d);
      local_4c = pBVar2->d;
      local_48 = BN_bn2bin(*(BIGNUM **)(param_3 + 0x10),(uchar *)a->d);
      local_44 = a->d;
      local_40 = BN_bn2bin(*(BIGNUM **)(param_3 + 0x14),(uchar *)a_00->d);
      local_3c = a_00->d;
      local_38 = BN_bn2bin(*(BIGNUM **)(param_3 + 0x1c),(uchar *)a_01->d);
      local_34 = a_01->d;
      iVar1 = (*p_CSwift_AttachKeyParam)(local_78,&local_54);
      if (iVar1 == -0x2716) {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        pDVar4 = (DSA_SIG *)0x0;
        ERR_put_error(DAT_0001c3e8,0x65,0x65,"e_cswift.c",0x354);
      }
      else if (iVar1 == 0) {
        local_74 = param_2;
        local_70 = param_1;
        iVar1 = BN_num_bits(*(BIGNUM **)(param_3 + 0xc));
        iVar5 = iVar1 + 7;
        if (iVar5 < 0) {
          iVar5 = iVar1 + 0xe;
        }
        local_6c = iVar5 >> 3;
        memset(a_02->d,0,local_6c);
        local_68 = a_02->d;
        iVar1 = (*p_CSwift_SimpleRequest)(local_78,3,&local_74,1,&local_6c,1);
        if (iVar1 == 0) {
          pDVar4 = DSA_SIG_new();
          if (pDVar4 != (DSA_SIG *)0x0) {
            pBVar2 = BN_bin2bn((uchar *)a_02->d,0x14,(BIGNUM *)0x0);
            puVar6 = a_02->d;
            pDVar4->r = pBVar2;
            pBVar2 = BN_bin2bn((uchar *)(puVar6 + 5),0x14,(BIGNUM *)0x0);
            pDVar4->s = pBVar2;
          }
        }
        else {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          pDVar4 = (DSA_SIG *)0x0;
          ERR_put_error(DAT_0001c3e8,0x65,0x6b,"e_cswift.c",0x36a);
          sprintf(acStack_64,"%ld",iVar1);
          ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
        }
      }
      else {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        pDVar4 = (DSA_SIG *)0x0;
        ERR_put_error(DAT_0001c3e8,0x65,0x6b,"e_cswift.c",0x359);
        sprintf(acStack_64,"%ld",iVar1);
        ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
      }
    }
  }
  (*p_CSwift_ReleaseAccContext)(local_78);
LAB_00012674:
  BN_CTX_end(ctx);
  BN_CTX_free(ctx);
  return pDVar4;
}



/* FUNCTION FUN_00012e90 @ 00012e90 */

undefined4 FUN_00012e90(char *param_1,size_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_448;
  undefined4 local_444;
  char *local_440;
  char acStack_43c [20];
  char acStack_428 [1028];
  
  iVar1 = (*p_CSwift_AcquireAccContext)(&local_448);
  if (iVar1 != 0) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c3e8,0x6c,0x6c,"e_cswift.c",0x3fc);
    return 0;
  }
  do {
    if ((int)param_2 < 0x400) {
      if (param_2 == 0) {
        uVar2 = 1;
      }
      else {
        local_444 = 0x400;
        local_440 = acStack_428;
        iVar1 = (*p_CSwift_SimpleRequest)(local_448,5,0,0,&local_444,1);
        if (iVar1 == 0) {
          uVar2 = 1;
          memcpy(param_1,local_440,param_2);
        }
        else {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          uVar2 = 0;
          ERR_put_error(DAT_0001c3e8,0x6c,0x6b,"e_cswift.c",0x428);
          sprintf(acStack_43c,"%ld",iVar1);
          ERR_add_error_data(2,"CryptoSwift error number is ",acStack_43c);
        }
      }
      goto LAB_00012fd8;
    }
    param_2 = param_2 - 0x400;
    local_444 = 0x400;
    local_440 = param_1;
    iVar1 = (*p_CSwift_SimpleRequest)(local_448,5,0,0,&local_444,1);
    param_1 = param_1 + 0x400;
  } while (iVar1 == 0);
  if (DAT_0001c3e8 == 0) {
    DAT_0001c3e8 = ERR_get_next_error_library();
  }
  uVar2 = 0;
  ERR_put_error(DAT_0001c3e8,0x6c,0x6b,"e_cswift.c",0x419);
  sprintf(acStack_428,"%ld",iVar1);
  ERR_add_error_data(2,"CryptoSwift error number is ",acStack_428);
LAB_00012fd8:
  (*p_CSwift_ReleaseAccContext)(local_448);
  return uVar2;
}



/* FUNCTION FUN_00013128 @ 00013128 */

int FUN_00013128(BIGNUM *param_1,BIGNUM *param_2,RSA *param_3,BN_CTX *param_4)

{
  bool bVar1;
  int iVar2;
  RSA_METHOD *pRVar3;
  BIGNUM *pBVar4;
  int iVar5;
  size_t sVar6;
  BIGNUM *a;
  BIGNUM *a_00;
  BIGNUM *a_01;
  BIGNUM *a_02;
  BIGNUM *a_03;
  BIGNUM *a_04;
  size_t local_84;
  undefined4 local_78;
  int local_74;
  ulong *local_70;
  size_t local_6c;
  ulong *local_68;
  char acStack_64 [16];
  undefined4 local_54;
  uint local_50;
  void *local_4c;
  uint local_48;
  void *local_44;
  uint local_40;
  void *local_3c;
  uint local_38;
  void *local_34;
  uint local_30;
  void *local_2c;
  
  if ((((param_3->p == (BIGNUM *)0x0) || (param_3->q == (BIGNUM *)0x0)) ||
      (param_3->dmp1 == (BIGNUM *)0x0)) ||
     ((param_3->dmq1 == (BIGNUM *)0x0 || (param_3->iqmp == (BIGNUM *)0x0)))) {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    ERR_put_error(DAT_0001c3e8,0x6b,0x69,"e_cswift.c",0x2e3);
    return 0;
  }
  iVar2 = BN_num_bits(param_3->p);
  if ((((0x400 < iVar2) || (iVar2 = BN_num_bits(param_3->q), 0x400 < iVar2)) ||
      ((iVar2 = BN_num_bits(param_3->dmp1), 0x400 < iVar2 ||
       ((iVar2 = BN_num_bits(param_3->dmq1), 0x400 < iVar2 ||
        (iVar2 = BN_num_bits(param_3->iqmp), 0x400 < iVar2)))))) &&
     (pRVar3 = RSA_PKCS1_SSLeay(), pRVar3 != (RSA_METHOD *)0x0)) {
    iVar2 = (*pRVar3->rsa_mod_exp)(param_1,param_2,param_3,param_4);
    return iVar2;
  }
  local_4c = (void *)0x0;
  local_44 = (void *)0x0;
  local_3c = (void *)0x0;
  local_34 = (void *)0x0;
  local_2c = (void *)0x0;
  a_02 = param_3->p;
  pBVar4 = param_3->dmq1;
  a_03 = param_3->q;
  a_04 = param_3->dmp1;
  a = param_3->iqmp;
  iVar2 = (*p_CSwift_AcquireAccContext)(&local_78);
  if (iVar2 == 0) {
    a_00 = BN_new();
    a_01 = BN_new();
    if (a_01 == (BIGNUM *)0x0 || a_00 == (BIGNUM *)0x0) {
      if (DAT_0001c3e8 == 0) {
        DAT_0001c3e8 = ERR_get_next_error_library();
      }
      bVar1 = true;
      iVar2 = 0;
      ERR_put_error(DAT_0001c3e8,0x6a,0x66,"e_cswift.c",0x279);
    }
    else {
      local_84 = 0;
      local_54 = 1;
      iVar2 = BN_num_bits(a_02);
      iVar5 = iVar2 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar2 + 0xe;
      }
      local_50 = iVar5 >> 3;
      if ((local_50 & 0x1f) == 0) {
        local_84 = 0;
      }
      else {
        do {
          local_50 = local_50 + 1;
          local_84 = local_84 + 1;
        } while ((local_50 & 0x1f) != 0);
      }
      local_4c = CRYPTO_malloc(local_50,"e_cswift.c",0x24d);
      if (local_4c == (void *)0x0) {
        if (DAT_0001c3e8 == 0) {
          DAT_0001c3e8 = ERR_get_next_error_library();
        }
        bVar1 = true;
        iVar2 = 0;
        ERR_put_error(DAT_0001c3e8,0x6a,0x67,"e_cswift.c",0x28a);
      }
      else {
        BN_bn2bin(a_02,(uchar *)((int)local_4c + local_84));
        if (local_84 != 0) {
          memset(local_4c,0,local_84);
        }
        iVar2 = BN_num_bits(a_03);
        iVar5 = iVar2 + 7;
        if (iVar5 < 0) {
          iVar5 = iVar2 + 0xe;
        }
        local_48 = iVar5 >> 3;
        if ((local_48 & 0x1f) == 0) {
          sVar6 = 0;
        }
        else {
          sVar6 = 0;
          do {
            local_48 = local_48 + 1;
            sVar6 = sVar6 + 1;
          } while ((local_48 & 0x1f) != 0);
        }
        local_44 = CRYPTO_malloc(local_48,"e_cswift.c",0x24d);
        if (local_44 == (void *)0x0) {
          if (DAT_0001c3e8 == 0) {
            DAT_0001c3e8 = ERR_get_next_error_library();
          }
          bVar1 = true;
          iVar2 = 0;
          ERR_put_error(DAT_0001c3e8,0x6a,0x67,"e_cswift.c",0x28e);
        }
        else {
          BN_bn2bin(a_03,(uchar *)((int)local_44 + sVar6));
          if (sVar6 != 0) {
            memset(local_44,0,sVar6);
          }
          iVar2 = BN_num_bits(a_04);
          iVar5 = iVar2 + 7;
          if (iVar5 < 0) {
            iVar5 = iVar2 + 0xe;
          }
          local_40 = iVar5 >> 3;
          if ((local_40 & 0x1f) == 0) {
            sVar6 = 0;
          }
          else {
            sVar6 = 0;
            do {
              local_40 = local_40 + 1;
              sVar6 = sVar6 + 1;
            } while ((local_40 & 0x1f) != 0);
          }
          local_3c = CRYPTO_malloc(local_40,"e_cswift.c",0x24d);
          if (local_3c == (void *)0x0) {
            if (DAT_0001c3e8 == 0) {
              DAT_0001c3e8 = ERR_get_next_error_library();
            }
            bVar1 = true;
            iVar2 = 0;
            ERR_put_error(DAT_0001c3e8,0x6a,0x67,"e_cswift.c",0x292);
          }
          else {
            BN_bn2bin(a_04,(uchar *)((int)local_3c + sVar6));
            if (sVar6 != 0) {
              memset(local_3c,0,sVar6);
            }
            iVar2 = BN_num_bits(pBVar4);
            iVar5 = iVar2 + 7;
            if (iVar5 < 0) {
              iVar5 = iVar2 + 0xe;
            }
            local_38 = iVar5 >> 3;
            if ((local_38 & 0x1f) == 0) {
              sVar6 = 0;
            }
            else {
              sVar6 = 0;
              do {
                local_38 = local_38 + 1;
                sVar6 = sVar6 + 1;
              } while ((local_38 & 0x1f) != 0);
            }
            local_34 = CRYPTO_malloc(local_38,"e_cswift.c",0x24d);
            if (local_34 == (void *)0x0) {
              if (DAT_0001c3e8 == 0) {
                DAT_0001c3e8 = ERR_get_next_error_library();
              }
              bVar1 = true;
              iVar2 = 0;
              ERR_put_error(DAT_0001c3e8,0x6a,0x67,"e_cswift.c",0x296);
            }
            else {
              BN_bn2bin(pBVar4,(uchar *)((int)local_34 + sVar6));
              if (sVar6 != 0) {
                memset(local_34,0,sVar6);
              }
              iVar2 = BN_num_bits(a);
              iVar5 = iVar2 + 7;
              if (iVar5 < 0) {
                iVar5 = iVar2 + 0xe;
              }
              local_30 = iVar5 >> 3;
              if ((local_30 & 0x1f) == 0) {
                sVar6 = 0;
              }
              else {
                sVar6 = 0;
                do {
                  local_30 = local_30 + 1;
                  sVar6 = sVar6 + 1;
                } while ((local_30 & 0x1f) != 0);
              }
              local_2c = CRYPTO_malloc(local_30,"e_cswift.c",0x24d);
              if (local_2c == (void *)0x0) {
                bVar1 = true;
                FUN_000114fc(0x6a,0x67,0x29a);
                iVar2 = 0;
              }
              else {
                BN_bn2bin(a,(uchar *)((int)local_2c + sVar6));
                if (sVar6 != 0) {
                  memset(local_2c,0,sVar6);
                }
                if (((a_00->dmax < param_2->top) &&
                    (pBVar4 = bn_expand2(a_00,param_2->top), pBVar4 == (BIGNUM *)0x0)) ||
                   ((iVar2 = a_02->top + a_03->top, a_01->dmax < iVar2 &&
                    (pBVar4 = bn_expand2(a_01,iVar2), pBVar4 == (BIGNUM *)0x0)))) {
                  bVar1 = true;
                  FUN_000114fc(0x6a,0x67,0x29e);
                  iVar2 = 0;
                }
                else {
                  iVar5 = (*p_CSwift_AttachKeyParam)(local_78,&local_54);
                  if (iVar5 == -0x2716) {
                    bVar1 = true;
                    FUN_000114fc(0x6a,0x65,0x2a8);
                    iVar2 = 0;
                  }
                  else if (iVar5 == 0) {
                    local_74 = BN_bn2bin(param_2,(uchar *)a_00->d);
                    local_70 = a_00->d;
                    bVar1 = true;
                    iVar2 = BN_num_bits(a_02);
                    iVar5 = iVar2 + 7;
                    if (iVar5 < 0) {
                      iVar5 = iVar2 + 0xe;
                    }
                    local_6c = (iVar5 >> 3) << 1;
                    memset(a_01->d,0,local_6c);
                    local_68 = a_01->d;
                    iVar2 = (*p_CSwift_SimpleRequest)(local_78,1,&local_74,1,&local_6c,1);
                    if (iVar2 == 0) {
                      iVar2 = 1;
                      BN_bin2bn((uchar *)a_01->d,local_6c,param_1);
                    }
                    else {
                      FUN_000114fc(0x6a,0x6b,0x2bd);
                      sprintf(acStack_64,"%ld",iVar2);
                      ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
                      iVar2 = 0;
                    }
                  }
                  else {
                    FUN_000114fc(0x6a,0x6b,0x2ad);
                    iVar2 = 0;
                    sprintf(acStack_64,"%ld",iVar5);
                    bVar1 = true;
                    ERR_add_error_data(2,"CryptoSwift error number is ",acStack_64);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (DAT_0001c3e8 == 0) {
      DAT_0001c3e8 = ERR_get_next_error_library();
    }
    bVar1 = false;
    iVar2 = 0;
    ERR_put_error(DAT_0001c3e8,0x6a,0x6c,"e_cswift.c",0x270);
    a_00 = (BIGNUM *)0x0;
    a_01 = (BIGNUM *)0x0;
  }
  if (local_4c != (void *)0x0) {
    CRYPTO_free(local_4c);
  }
  if (local_44 != (void *)0x0) {
    CRYPTO_free(local_44);
  }
  if (local_3c != (void *)0x0) {
    CRYPTO_free(local_3c);
  }
  if (local_34 != (void *)0x0) {
    CRYPTO_free(local_34);
  }
  if (local_2c != (void *)0x0) {
    CRYPTO_free(local_2c);
  }
  if (a_01 != (BIGNUM *)0x0) {
    BN_free(a_01);
  }
  if (a_00 != (BIGNUM *)0x0) {
    BN_free(a_00);
  }
  if (bVar1) {
    (*p_CSwift_ReleaseAccContext)(local_78);
  }
  return iVar2;
}



/* FUNCTION v_check @ 00013a64 */

undefined4 v_check(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 0x20000) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x20000;
  }
  return uVar1;
}



/* FUNCTION bind_engine @ 00013a74 */

undefined4 bind_engine(ENGINE *param_1,char *param_2,undefined4 *param_3)

{
  void *pvVar1;
  int iVar2;
  RSA_METHOD *pRVar3;
  DH_METHOD *pDVar4;
  
  pvVar1 = ENGINE_get_static_state();
  if ((void *)*param_3 != pvVar1) {
    iVar2 = CRYPTO_set_mem_functions((m *)param_3[3],(r *)param_3[4],(f *)param_3[5]);
    if (iVar2 == 0) {
      return 0;
    }
    CRYPTO_set_locking_callback((func *)param_3[6]);
    CRYPTO_set_add_lock_callback((func *)param_3[7]);
    CRYPTO_set_dynlock_create_callback((dyn_create_function *)param_3[8]);
    CRYPTO_set_dynlock_lock_callback((dyn_lock_function *)param_3[9]);
    CRYPTO_set_dynlock_destroy_callback((dyn_destroy_function *)param_3[10]);
    iVar2 = CRYPTO_set_ex_data_implementation((CRYPTO_EX_DATA_IMPL *)param_3[2]);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = ERR_set_implementation((ERR_FNS *)param_3[1]);
    if (iVar2 == 0) {
      return 0;
    }
  }
  if (((((param_2 != (char *)0x0) && (iVar2 = strcmp(param_2,"cswift"), iVar2 != 0)) ||
       (iVar2 = ENGINE_set_id(param_1,"cswift"), iVar2 == 0)) ||
      (((iVar2 = ENGINE_set_name(param_1,"CryptoSwift hardware engine support"), iVar2 == 0 ||
        (iVar2 = ENGINE_set_RSA(param_1,(RSA_METHOD *)&DAT_0001c33c), iVar2 == 0)) ||
       ((iVar2 = ENGINE_set_DSA(param_1,(DSA_METHOD *)&PTR_s_CryptoSwift_DSA_method_0001c374),
        iVar2 == 0 ||
        ((iVar2 = ENGINE_set_DH(param_1,(DH_METHOD *)&DAT_0001c3a4), iVar2 == 0 ||
         (iVar2 = ENGINE_set_RAND(param_1,(RAND_METHOD *)&DAT_0001c3c8), iVar2 == 0)))))))) ||
     ((iVar2 = ENGINE_set_destroy_function(param_1,FUN_00011474), iVar2 == 0 ||
      ((((iVar2 = ENGINE_set_init_function(param_1,FUN_000117e0), iVar2 == 0 ||
         (iVar2 = ENGINE_set_finish_function(param_1,(ENGINE_GEN_INT_FUNC_PTR)&LAB_000116a4),
         iVar2 == 0)) || (iVar2 = ENGINE_set_ctrl_function(param_1,FUN_0001155c), iVar2 == 0)) ||
       (iVar2 = ENGINE_set_cmd_defns(param_1,(ENGINE_CMD_DEFN *)&DAT_0001c060), iVar2 == 0)))))) {
    return 0;
  }
  pRVar3 = RSA_PKCS1_SSLeay();
  DAT_0001c340 = pRVar3->rsa_pub_enc;
  DAT_0001c344 = pRVar3->rsa_pub_dec;
  DAT_0001c348 = pRVar3->rsa_priv_enc;
  DAT_0001c34c = pRVar3->rsa_priv_dec;
  pDVar4 = DH_OpenSSL();
  DAT_0001c3a8 = pDVar4->generate_key;
  DAT_0001c3ac = pDVar4->compute_key;
  if (DAT_0001c3e8 == 0) {
    DAT_0001c3e8 = ERR_get_next_error_library();
  }
  if (DAT_0001c288 != 0) {
    DAT_0001c288 = 0;
    ERR_load_strings(DAT_0001c3e8,(ERR_STRING_DATA *)&DAT_0001c28c);
    ERR_load_strings(DAT_0001c3e8,(ERR_STRING_DATA *)&DAT_0001c2dc);
    DAT_0001c32c = DAT_0001c3e8 << 0x18;
    ERR_load_strings(0,(ERR_STRING_DATA *)&DAT_0001c32c);
  }
  return 1;
}



/* FUNCTION _fini @ 00013d08 */

void _fini(void)

{
  return;
}



/* FUNCTION ENGINE_set_id @ 0001d000 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_id(ENGINE *e,char *id)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSA_SIG_new @ 0001d004 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA_SIG * DSA_SIG_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_num_bits @ 0001d008 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_num_bits(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr0 @ 0001d00c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_locking_callback @ 0001d010 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_locking_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gmon_start__ @ 0001d014 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _Jv_RegisterClasses @ 0001d018 */

/* WARNING: Control flow encountered bad instruction data */

void _Jv_RegisterClasses(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_init_function @ 0001d01c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_init_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR init_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_get_static_state @ 0001d020 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * ENGINE_get_static_state(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_destroy_callback @ 0001d024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_destroy_callback(dyn_destroy_function *dyn_destroy_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DH_OpenSSL @ 0001d028 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH_METHOD * DH_OpenSSL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_lock_callback @ 0001d02c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_lock_callback(dyn_lock_function *dyn_lock_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_dynlock_create_callback @ 0001d030 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_dynlock_create_callback(dyn_create_function *dyn_create_function)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_malloc @ 0001d034 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * CRYPTO_malloc(int num,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memset @ 0001d038 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_bn2bin @ 0001d03c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_bn2bin(BIGNUM *a,uchar *to)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_free @ 0001d040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_free(BN_CTX *c)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_set_implementation @ 0001d044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_finish_function @ 0001d048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_finish_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR finish_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RAND @ 0001d050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RAND(ENGINE *e,RAND_METHOD *rand_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION _ITM_registerTMCloneTable @ 0001d054 */

/* WARNING: Control flow encountered bad instruction data */

void _ITM_registerTMCloneTable(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION RSA_PKCS1_SSLeay @ 0001d058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RSA_METHOD * RSA_PKCS1_SSLeay(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_free @ 0001d05c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DSA @ 0001d060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DSA(ENGINE *e,DSA_METHOD *dsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_cmd_defns @ 0001d064 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_cmd_defns(ENGINE *e,ENGINE_CMD_DEFN *defns)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_bin2bn @ 0001d068 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_bin2bn(uchar *s,int len,BIGNUM *ret)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_load @ 0001d06c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_load(DSO *dso,char *filename,DSO_METHOD *meth,int flags)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BUF_strdup @ 0001d070 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * BUF_strdup(char *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 0001d074 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_get_next_error_library @ 0001d078 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_get_next_error_library(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_end @ 0001d07c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_end(BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION bn_expand2 @ 0001d080 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_new @ 0001d084 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_new @ 0001d088 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BN_CTX * BN_CTX_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_add_lock_callback @ 0001d08c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_set_add_lock_callback(func *func)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_mem_functions @ 0001d090 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_mem_functions(m *m,r *r,f *f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_name @ 0001d094 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_name(ENGINE *e,char *name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_ctrl_function @ 0001d098 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_ctrl_function(ENGINE *e,ENGINE_CTRL_FUNC_PTR ctrl_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_destroy_function @ 0001d09c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_destroy_function(ENGINE *e,ENGINE_GEN_INT_FUNC_PTR destroy_f)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_load_strings @ 0001d0a0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_start @ 0001d0a4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_CTX_start(BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_CTX_get @ 0001d0a8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BIGNUM * BN_CTX_get(BN_CTX *ctx)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION CRYPTO_set_ex_data_implementation @ 0001d0ac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int CRYPTO_set_ex_data_implementation(CRYPTO_EX_DATA_IMPL *i)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_bind_func @ 0001d0b0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO_FUNC_TYPE DSO_bind_func(DSO *dso,char *symname)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION DSO_free @ 0001d0b4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DSO_free(DSO *dso)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_DH @ 0001d0b8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_DH(ENGINE *e,DH_METHOD *dh_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_unload_strings @ 0001d0bc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_unload_strings(int lib,ERR_STRING_DATA *str)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ENGINE_set_RSA @ 0001d0c0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ENGINE_set_RSA(ENGINE *e,RSA_METHOD *rsa_meth)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0001d0c4 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BN_free @ 0001d0c8 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BN_free(BIGNUM *a)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION strcmp @ 0001d0cc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_add_error_data @ 0001d0d0 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_add_error_data(int num,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ERR_put_error @ 0001d0d4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_put_error(int lib,int func,int reason,char *file,int line)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_finalize @ 0001d0d8 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0001d0dc */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


