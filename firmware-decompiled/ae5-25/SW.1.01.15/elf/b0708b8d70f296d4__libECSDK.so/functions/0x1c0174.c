// 功能：功能未能确认；可见对 lh_retrieve、ERR_put_error 的调用。
// 名称：OBJ_nid2sn
// 地址：0x1c0174
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * OBJ_nid2sn(int n)

{
  void *pvVar1;
  int iVar2;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 auStack_20 [8];
  int local_18;

  if ((uint)n < 0x3be) {
    iVar2 = 0;
    if ((n == 0) || (iVar2 = n * 2, *(int *)(&DAT_0031865c + n * 0x18) != 0)) {
      return *(char **)(&DAT_00318654 + (n + iVar2) * 8);
    }
    iVar2 = 0x15a;
  }
  else {
    if (DAT_00372764 == (_LHASH *)0x0) {
      return (char *)0x0;
    }
    local_24 = auStack_20;
    local_28 = 3;
    local_18 = n;
    pvVar1 = lh_retrieve(DAT_00372764,&local_28);
    if (pvVar1 != (void *)0x0) {
      return (char *)**(undefined4 **)((int)pvVar1 + 4);
    }
    iVar2 = 0x168;
  }
  ERR_put_error(8,0x68,0x65,"obj_dat.c",iVar2);
  return (char *)0x0;
}
