// 功能：实现 OBJ_add_object：设置、写入或发送数据；调用 OPENSSL_LH_new、OBJ_dup、CRYPTO_malloc、OPENSSL_LH_insert、CRYPTO_free，使用字符串 "crypto/objects/obj_dat.c"，并访问全局量 DAT_001de1a4，根据条件分支处理。
// 名称：OBJ_add_object
// 地址：0x121418
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_add_object(ASN1_OBJECT *obj)

{
  int iVar1;
  ASN1_OBJECT *a;
  void *ptr;
  int *piVar2;
  void **ppvVar3;
  void **ppvVar4;
  int iVar5;
  void *local_28 [4];

  local_28[1] = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28[2] = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_28[3] = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  ppvVar3 = local_28;
  local_28[0] = (void *)0x0;
  if (DAT_001de1a4 == 0) {
    DAT_001de1a4 = OPENSSL_LH_new(&LAB_00120fbc_1,&LAB_00120f14_1);
    if (DAT_001de1a4 == 0) {
      return 0;
    }
  }
  a = OBJ_dup(obj);
  if (a == (ASN1_OBJECT *)0x0) goto LAB_001214f0;
  local_28[3] = CRYPTO_malloc(8,"crypto/objects/obj_dat.c",0xb9);
  if (local_28[3] != (void *)0x0) {
    if ((a->length != 0) && (obj->data != (uchar *)0x0)) {
      local_28[0] = CRYPTO_malloc(8,"crypto/objects/obj_dat.c",0xbc);
      if (local_28[0] == (void *)0x0) goto LAB_001214d8;
    }
    if (a->sn != (char *)0x0) {
      local_28[1] = CRYPTO_malloc(8,"crypto/objects/obj_dat.c",0xbf);
      if (local_28[1] == (void *)0x0) goto LAB_001214d8;
    }
    if (a->ln == (char **)0x0) {
LAB_00121484:
      iVar5 = 0;
      do {
        iVar1 = DAT_001de1a4;
        piVar2 = *ppvVar3;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar5;
          piVar2[1] = (int)a;
          ptr = (void *)OPENSSL_LH_insert(iVar1,piVar2);
          CRYPTO_free(ptr);
        }
        iVar5 = iVar5 + 1;
        ppvVar3 = ppvVar3 + 1;
      } while (iVar5 != 4);
      a->flags = a->flags & 0xfffffff2;
      return a->nid;
    }
    local_28[2] = CRYPTO_malloc(8,"crypto/objects/obj_dat.c",0xc2);
    if (local_28[2] != (void *)0x0) goto LAB_00121484;
  }
LAB_001214d8:
  ERR_put_error(8,0x69,0x41,"crypto/objects/obj_dat.c",0xd4);
LAB_001214f0:
  do {
    ppvVar4 = ppvVar3 + 1;
    CRYPTO_free(*ppvVar3);
    ppvVar3 = ppvVar4;
  } while (ppvVar4 != local_28 + 4);
  ASN1_OBJECT_free(a);
  return 0;
}
