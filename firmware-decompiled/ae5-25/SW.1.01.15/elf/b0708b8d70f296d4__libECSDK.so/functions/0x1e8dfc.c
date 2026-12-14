// 功能：实现 X509_VERIFY_PARAM_set1_host：检查条件或比较数据并返回判断结果；调用 strlen、sk_pop_free、memchr、BUF_strndup、sk_new_null，操作全局量 DAT_001e8b6d，根据条件分支处理，读写参数对象字段。
// 名称：X509_VERIFY_PARAM_set1_host
// 地址：0x1e8dfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 X509_VERIFY_PARAM_set1_host(int param_1,char *param_2,size_t param_3)

{
  void *pvVar1;
  char *ptr;
  _STACK *st;
  int iVar2;
  size_t sVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0x20);
  if (param_2 == (char *)0x0 || param_3 == 0) {
    if ((param_2 == (char *)0x0) || (param_3 = strlen(param_2), param_3 == 0)) {
      if ((_STACK *)*piVar4 == (_STACK *)0x0) {
        return 1;
      }
      sk_pop_free((_STACK *)*piVar4,(func *)&DAT_001e8b6d);
      *piVar4 = 0;
      return 1;
    }
  }
  else {
    if (param_3 < 2) {
      sVar3 = 1;
    }
    else {
      sVar3 = param_3 - 1;
    }
    pvVar1 = memchr(param_2,0,sVar3);
    if (pvVar1 != (void *)0x0) {
      return 0;
    }
  }
  sVar3 = param_3 - 1;
  if (param_2[param_3 - 1] != '\0') {
    sVar3 = param_3;
  }
  if ((_STACK *)*piVar4 != (_STACK *)0x0) {
    sk_pop_free((_STACK *)*piVar4,(func *)&DAT_001e8b6d);
    *piVar4 = 0;
  }
  if (sVar3 != 0 && param_2 != (char *)0x0) {
    ptr = BUF_strndup(param_2,sVar3);
    if (ptr == (char *)0x0) {
      return 0;
    }
    st = (_STACK *)*piVar4;
    if (st == (_STACK *)0x0) {
      st = sk_new_null();
      *piVar4 = (int)st;
      if (st == (_STACK *)0x0) {
        CRYPTO_free(ptr);
        return 0;
      }
    }
    iVar2 = sk_push(st,ptr);
    if (iVar2 == 0) {
      CRYPTO_free(ptr);
      iVar2 = sk_num((_STACK *)*piVar4);
      if (iVar2 == 0) {
        sk_free((_STACK *)*piVar4);
        *piVar4 = 0;
        return 0;
      }
      return 0;
    }
  }
  return 1;
}
