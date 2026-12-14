// 功能：实现 OBJ_NAME_add：设置、写入或发送数据；调用 OBJ_NAME_init、CRYPTO_malloc、lh_insert、sk_num、sk_value，使用字符串 "o_names.c"，并访问全局量 DAT_00372c58，根据条件分支处理。
// 名称：OBJ_NAME_add
// 地址：0x1f3d24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_NAME_add(char *name,int type,char *data)

{
  uint *data_00;
  int *ptr;
  int iVar1;
  void *pvVar2;

  if (((DAT_00372c58 == (_LHASH *)0x0) && (iVar1 = OBJ_NAME_init(), iVar1 == 0)) ||
     (data_00 = CRYPTO_malloc(0x10,"o_names.c",0xbf), data_00 == (uint *)0x0)) {
    iVar1 = 0;
  }
  else {
    data_00[2] = (uint)name;
    data_00[3] = (uint)data;
    *data_00 = type & 0xffff7fff;
    data_00[1] = type & 0x8000;
    ptr = lh_insert(DAT_00372c58,data_00);
    if (ptr != (int *)0x0) {
      if (DAT_00372c54 != (_STACK *)0x0) {
        iVar1 = sk_num(DAT_00372c54);
        if (*ptr < iVar1) {
          pvVar2 = sk_value(DAT_00372c54,*ptr);
          (**(code **)((int)pvVar2 + 8))(ptr[2],*ptr,ptr[3]);
        }
      }
      CRYPTO_free(ptr);
      return 1;
    }
    iVar1 = 1;
    if (DAT_00372c58->error != 0) {
      CRYPTO_free(data_00);
      iVar1 = 0;
    }
  }
  return iVar1;
}
