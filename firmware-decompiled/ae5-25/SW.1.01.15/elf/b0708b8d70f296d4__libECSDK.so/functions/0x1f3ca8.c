// 功能：功能未能确认；可见对 OBJ_NAME_init、lh_retrieve 的调用。
// 名称：OBJ_NAME_get
// 地址：0x1f3ca8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * OBJ_NAME_get(char *name,int type)

{
  void *pvVar1;
  int iVar2;
  uint local_28 [2];
  char *local_20;

  if (name == (char *)0x0) {
    return (char *)0x0;
  }
  if ((DAT_00372c58 != (_LHASH *)0x0) || (iVar2 = OBJ_NAME_init(), iVar2 != 0)) {
    local_28[0] = type & 0xffff7fff;
    iVar2 = 0xb;
    local_20 = name;
    while (pvVar1 = lh_retrieve(DAT_00372c58,local_28), pvVar1 != (void *)0x0) {
      if (*(int *)((int)pvVar1 + 4) == 0 || (type & 0x8000U) != 0) {
        return *(char **)((int)pvVar1 + 0xc);
      }
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) {
        return (char *)0x0;
      }
      local_20 = *(char **)((int)pvVar1 + 0xc);
    }
  }
  return (char *)0x0;
}
