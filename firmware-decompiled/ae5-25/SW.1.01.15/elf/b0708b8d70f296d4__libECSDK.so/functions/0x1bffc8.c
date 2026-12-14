// 功能：实现 OBJ_add_object：设置、写入或发送数据；调用 lh_new、OBJ_dup、CRYPTO_malloc、lh_insert、CRYPTO_free，使用字符串 "obj_dat.c"，并访问全局量 DAT_00372764，根据条件分支处理。
// 名称：OBJ_add_object
// 地址：0x1bffc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_add_object(ASN1_OBJECT *obj)

{
  void **ppvVar1;
  ASN1_OBJECT *a;
  void *ptr;
  int *data;
  int iVar2;
  void *local_28 [5];

  local_28[1] = (void *)0x0;
  local_28[0] = (void *)0x0;
  local_28[2] = (void *)0x0;
  local_28[3] = (void *)0x0;
  if (DAT_00372764 == (_LHASH *)0x0) {
    DAT_00372764 = lh_new((LHASH_HASH_FN_TYPE)&LAB_001bfe74_1,(LHASH_COMP_FN_TYPE)&LAB_001bfdd4_1);
    if (DAT_00372764 == (_LHASH *)0x0) {
      return 0;
    }
  }
  a = OBJ_dup(obj);
  if (a == (ASN1_OBJECT *)0x0) goto LAB_001c0090;
  local_28[3] = CRYPTO_malloc(8,"obj_dat.c",0x10e);
  if (local_28[3] != (void *)0x0) {
    if ((a->length != 0) && (obj->data != (uchar *)0x0)) {
      local_28[0] = CRYPTO_malloc(8,"obj_dat.c",0x112);
      if (local_28[0] == (void *)0x0) goto LAB_001c007c;
    }
    if (a->sn != (char *)0x0) {
      local_28[1] = CRYPTO_malloc(8,"obj_dat.c",0x117);
      if (local_28[1] == (void *)0x0) goto LAB_001c007c;
    }
    if (a->ln == (char **)0x0) {
LAB_001c004a:
      iVar2 = 0;
      do {
        data = local_28[iVar2];
        if (data != (int *)0x0) {
          *data = iVar2;
          data[1] = (int)a;
          ptr = lh_insert(DAT_00372764,data);
          if (ptr != (void *)0x0) {
            CRYPTO_free(ptr);
          }
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      a->flags = a->flags & 0xfffffff2;
      return a->nid;
    }
    local_28[2] = CRYPTO_malloc(8,"obj_dat.c",0x11c);
    if (local_28[2] != (void *)0x0) goto LAB_001c004a;
  }
LAB_001c007c:
  ERR_put_error(8,0x69,0x41,"obj_dat.c",0x12f);
LAB_001c0090:
  iVar2 = 0;
  do {
    ppvVar1 = local_28 + iVar2;
    iVar2 = iVar2 + 1;
    if (*ppvVar1 != (void *)0x0) {
      CRYPTO_free(*ppvVar1);
    }
  } while (iVar2 != 4);
  ASN1_OBJECT_free(a);
  return 0;
}
