// 功能：实现 OBJ_add_sigid：设置、写入或发送数据；调用 sk_new、CRYPTO_malloc、sk_push、CRYPTO_free、sk_sort，使用字符串 "obj_xref.c"，并访问全局量 LAB_001f3f38_1，根据条件分支处理。
// 名称：OBJ_add_sigid
// 地址：0x1f4058
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_add_sigid(int signid,int dig_id,int pkey_id)

{
  int *data;
  int iVar1;

  if ((((sig_app != (_STACK *)0x0) ||
       (sig_app = sk_new((cmp *)&LAB_001f3f38_1), sig_app != (_STACK *)0x0)) &&
      ((sigx_app != (_STACK *)0x0 ||
       (sigx_app = sk_new((cmp *)&LAB_001f3f44_1), sigx_app != (_STACK *)0x0)))) &&
     (data = CRYPTO_malloc(0xc,"obj_xref.c",0x9f), data != (int *)0x0)) {
    data[1] = dig_id;
    data[2] = pkey_id;
    *data = signid;
    iVar1 = sk_push(sig_app,data);
    if (iVar1 == 0) {
      CRYPTO_free(data);
      return 0;
    }
    iVar1 = sk_push(sigx_app,data);
    if (iVar1 != 0) {
      sk_sort(sig_app);
      sk_sort(sigx_app);
      return 1;
    }
  }
  return 0;
}
