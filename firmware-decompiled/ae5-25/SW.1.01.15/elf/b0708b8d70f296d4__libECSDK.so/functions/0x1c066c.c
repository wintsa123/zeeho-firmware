// 功能：功能未能确认；可见对 lh_retrieve、OBJ_bsearch_ 的调用。
// 名称：OBJ_sn2nid
// 地址：0x1c066c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OBJ_sn2nid(char *s)

{
  void *pvVar1;
  int *piVar2;
  char **local_2c;
  undefined4 local_28;
  char **ppcStack_24;
  char *local_20 [6];

  local_2c = local_20;
  local_20[0] = s;
  if (DAT_00372764 != (_LHASH *)0x0) {
    local_28 = 1;
    ppcStack_24 = local_2c;
    pvVar1 = lh_retrieve(DAT_00372764,&local_28);
    if (pvVar1 != (void *)0x0) {
      return *(int *)(*(int *)((int)pvVar1 + 4) + 8);
    }
  }
  piVar2 = OBJ_bsearch_(&local_2c,&DAT_002d6fa0,0x3b7,4,(cmp *)&DAT_001bfe59);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  return *(int *)(&DAT_0031865c + *piVar2 * 0x18);
}
