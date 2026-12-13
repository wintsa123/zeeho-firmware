// 功能：功能未能确认；可见对 lh_delete、sk_num 的调用。
// 名称：OBJ_NAME_remove
// 地址：0x1f3dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_NAME_remove(char *name,int type)

{
  int *ptr;
  int iVar1;
  void *pvVar2;
  uint local_20 [2];
  char *local_18;

  if (DAT_00372c58 != (_LHASH *)0x0) {
    local_20[0] = type & 0xffff7fff;
    local_18 = name;
    ptr = lh_delete(DAT_00372c58,local_20);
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
  }
  return 0;
}
