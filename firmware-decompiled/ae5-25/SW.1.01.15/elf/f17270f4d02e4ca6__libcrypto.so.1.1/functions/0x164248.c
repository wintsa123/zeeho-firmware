// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_zalloc、ERR_put_error、OPENSSL_sk_new_null、OPENSSL_sk_push、OBJ_obj2nid，使用字符串 "crypto/x509v3/pcy_node.c"，并访问全局量 LAB_00164290，根据条件分支处理。
// 名称：FUN_00164248
// 地址：0x164248
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int * FUN_00164248(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)CRYPTO_zalloc(0xc,"crypto/x509v3/pcy_node.c",0x42);
  if (piVar1 == (int *)0x0) {
    ERR_put_error(0x22,0xa8,0x41,"crypto/x509v3/pcy_node.c",0x44);
    return (int *)0x0;
  }
  *piVar1 = param_2;
  piVar1[1] = param_3;
  if (param_1 == 0) {
LAB_00164290:
    if (param_4 == 0) goto LAB_001642a4;
    iVar2 = *(int *)(param_4 + 8);
    if (iVar2 == 0) {
      iVar2 = OPENSSL_sk_new_null();
      *(int *)(param_4 + 8) = iVar2;
      if (iVar2 == 0) {
        iVar2 = 0x61;
        goto LAB_001642d6;
      }
    }
    iVar2 = OPENSSL_sk_push(iVar2,param_2);
    if (iVar2 != 0) {
LAB_001642a4:
      if (param_3 != 0) {
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      }
      return piVar1;
    }
    iVar2 = 0x65;
  }
  else {
    iVar2 = OBJ_obj2nid(*(ASN1_OBJECT **)(param_2 + 4));
    if (iVar2 == 0x2ea) {
      if (*(int *)(param_1 + 8) != 0) goto LAB_001642e2;
      *(int **)(param_1 + 8) = piVar1;
      goto LAB_00164290;
    }
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 == 0) {
      iVar2 = FUN_001641c4();
      *(int *)(param_1 + 4) = iVar2;
      if (iVar2 == 0) {
        ERR_put_error(0x22,0xa8,0x41,"crypto/x509v3/pcy_node.c",0x53);
        goto LAB_001642e2;
      }
    }
    iVar2 = OPENSSL_sk_push(iVar2,piVar1);
    if (iVar2 != 0) goto LAB_00164290;
    iVar2 = 0x57;
  }
LAB_001642d6:
  ERR_put_error(0x22,0xa8,0x41,"crypto/x509v3/pcy_node.c",iVar2);
LAB_001642e2:
  FUN_00164238(piVar1);
  return (int *)0x0;
}
