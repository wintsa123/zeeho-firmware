// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、BIO_clear_flags、BIO_ADDRINFO_address、BIO_connect、BIO_sock_error，使用字符串 "crypto/bio/bss_conn.c"，并访问全局量 LAB_0007ec2a，按多分支选择处理路径。
// 名称：FUN_0007ec10
// 地址：0x7ec10
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0007ec28) */

void * FUN_0007ec10(BIO *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  void *pvVar6;

  UNRECOVERED_JUMPTABLE = (code *)param_2[7];
  pvVar6 = (void *)0xffffffff;
LAB_0007ec2a:
  uVar5 = *param_2;
LAB_0007ec30:
  switch(uVar5) {
  case 1:
    break;
  case 2:
    goto switchD_0007ec36_caseD_2;
  case 3:
    goto switchD_0007ec36_caseD_3;
  case 4:
    BIO_clear_flags(param_1,0xf);
    pvVar6 = param_1->ptr;
    uVar5 = BIO_ADDRINFO_address(param_2[6]);
    pvVar6 = (void *)BIO_connect(pvVar6,uVar5,param_2[4] | 4);
    param_1->num = 0;
    if (pvVar6 != (void *)0x0) goto LAB_0007ec9c;
    goto LAB_0007ed62;
  case 5:
    pvVar6 = (void *)0x1;
    goto switchD_0007ec36_default;
  case 6:
    iVar1 = BIO_sock_error((int)param_1->ptr);
    if (iVar1 != 0) {
      pvVar6 = (void *)0x0;
      BIO_clear_flags(param_1,0xf);
      ERR_put_error(2,2,iVar1,"crypto/bio/bss_conn.c",0xbd);
      ERR_add_error_data(4,"hostname=",param_2[2]," service=",param_2[3]);
      ERR_put_error(0x20,0x73,0x6e,"crypto/bio/bss_conn.c",0xc1);
      goto switchD_0007ec36_default;
    }
LAB_0007ec9c:
    uVar5 = 5;
    *param_2 = 5;
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return (void *)0x1;
    }
    goto LAB_0007ed94;
  default:
    goto switchD_0007ec36_default;
  }
  if ((param_2[2] == 0) && (param_2[3] == 0)) {
    ERR_put_error(0x20,0x73,0x90,"crypto/bio/bss_conn.c",0x57);
    ERR_add_error_data(4,"hostname=",param_2[2]," service=",param_2[3]);
    goto switchD_0007ec36_default;
  }
  uVar5 = 2;
  *param_2 = 2;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0007ed94;
switchD_0007ec36_caseD_2:
  iVar1 = param_2[1];
  if (iVar1 == 6) {
    uVar5 = 10;
  }
  else if (iVar1 == 0x100) {
    uVar5 = 0;
  }
  else {
    if (iVar1 != 4) {
      ERR_put_error(0x20,0x73,0x92,"crypto/bio/bss_conn.c",0x78);
      goto switchD_0007ec36_default;
    }
    uVar5 = 2;
  }
  iVar1 = BIO_lookup(param_2[2],param_2[3],0,uVar5,1,param_2 + 5);
  if (iVar1 == 0) {
switchD_0007ec36_default:
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      return pvVar6;
    }
                    /* WARNING: Could not recover jumptable at 0x0007ec8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar6 = (void *)(*UNRECOVERED_JUMPTABLE)(param_1,*param_2,pvVar6);
    return pvVar6;
  }
  if (param_2[5] == 0) {
    ERR_put_error(0x20,0x73,0x8e,"crypto/bio/bss_conn.c",0x81);
    goto switchD_0007ec36_default;
  }
  uVar5 = 3;
  param_2[6] = param_2[5];
  *param_2 = 3;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0007ed94;
switchD_0007ec36_caseD_3:
  uVar5 = BIO_ADDRINFO_family(param_2[6]);
  uVar2 = BIO_ADDRINFO_socktype(param_2[6]);
  uVar3 = BIO_ADDRINFO_protocol(param_2[6]);
  pvVar6 = (void *)BIO_socket(uVar5,uVar2,uVar3,0);
  if (pvVar6 == (void *)0xffffffff) {
    piVar4 = __errno_location();
    ERR_put_error(2,4,*piVar4,"crypto/bio/bss_conn.c",0x8d);
    ERR_add_error_data(4,"hostname=",param_2[2]," service=",param_2[3]);
    ERR_put_error(0x20,0x73,0x76,"crypto/bio/bss_conn.c",0x91);
    pvVar6 = (void *)0xffffffff;
    goto switchD_0007ec36_default;
  }
  param_1->ptr = pvVar6;
  *param_2 = 4;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
    uVar5 = 4;
    goto LAB_0007ed94;
  }
  BIO_clear_flags(param_1,0xf);
  pvVar6 = param_1->ptr;
  uVar5 = BIO_ADDRINFO_address(param_2[6]);
  iVar1 = BIO_connect(pvVar6,uVar5,param_2[4] | 4);
  param_1->num = 0;
  if (iVar1 != 0) {
    *param_2 = 5;
    return (void *)0x1;
  }
LAB_0007ed62:
  iVar1 = BIO_sock_should_retry(0);
  if (iVar1 != 0) {
    BIO_set_flags(param_1,0xc);
    *param_2 = 6;
    param_1->num = 2;
    pvVar6 = (void *)0x0;
    ERR_clear_error();
    goto switchD_0007ec36_default;
  }
  iVar1 = BIO_ADDRINFO_next(param_2[6]);
  param_2[6] = iVar1;
  pvVar6 = (void *)0x0;
  if (iVar1 == 0) {
    piVar4 = __errno_location();
    ERR_put_error(2,2,*piVar4,"crypto/bio/bss_conn.c",0xad);
    ERR_add_error_data(4,"hostname=",param_2[2]," service=",param_2[3]);
    ERR_put_error(0x20,0x73,0x67,"crypto/bio/bss_conn.c",0xb1);
    goto switchD_0007ec36_default;
  }
  BIO_closesocket(param_1->ptr);
  *param_2 = 3;
  ERR_clear_error();
  uVar5 = *param_2;
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_0007ed94;
  goto LAB_0007ec30;
LAB_0007ed94:
  pvVar6 = (void *)(*UNRECOVERED_JUMPTABLE)(param_1,uVar5,pvVar6);
  if (pvVar6 == (void *)0x0) {
    return (void *)0x0;
  }
  goto LAB_0007ec2a;
}
