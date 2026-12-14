// 功能：实现 X509_check_ip_asc：检查条件或比较数据并返回判断结果；调用 a2i_ipadd、X509_get_ext_d2i、sk_num、GENERAL_NAMES_free、sk_value，操作全局量 LAB_001eaf8e，根据条件分支处理，包含循环遍历。
// 名称：X509_check_ip_asc
// 地址：0x1eaf18
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 X509_check_ip_asc(X509 *param_1,char *param_2)

{
  size_t __n;
  _STACK *a;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  size_t *psVar4;
  int iVar5;
  int iVar6;
  uchar auStack_28 [20];

  if (param_2 == (char *)0x0) {
    return 0xfffffffe;
  }
  __n = a2i_ipadd(auStack_28,param_2);
  if (__n == 0) {
    uVar3 = 0xfffffffe;
  }
  else {
    a = X509_get_ext_d2i(param_1,0x55,(int *)0x0,(int *)0x0);
    iVar5 = 0;
    if (a == (_STACK *)0x0) {
LAB_001eaf8e:
      uVar3 = 0;
    }
    else {
      do {
        do {
          iVar1 = sk_num(a);
          iVar6 = iVar5 + 1;
          if (iVar1 <= iVar5) {
            GENERAL_NAMES_free((GENERAL_NAMES *)a);
            goto LAB_001eaf8e;
          }
          piVar2 = sk_value(a,iVar5);
          iVar5 = iVar6;
        } while (*piVar2 != 7);
        psVar4 = (size_t *)piVar2[1];
      } while (((((void *)psVar4[2] == (void *)0x0) || (*psVar4 == 0)) ||
               (psVar4[1] != 4 || __n != *psVar4)) ||
              (iVar1 = memcmp((void *)psVar4[2],auStack_28,__n), iVar1 != 0));
      GENERAL_NAMES_free((GENERAL_NAMES *)a);
      uVar3 = 1;
    }
  }
  return uVar3;
}
