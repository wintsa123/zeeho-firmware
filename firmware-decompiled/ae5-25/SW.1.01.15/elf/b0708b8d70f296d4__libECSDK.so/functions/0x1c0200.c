// 功能：实现 OBJ_nid2ln：处理相关业务逻辑；调用 lh_retrieve、ERR_put_error，使用字符串 "obj_dat.c"，并访问全局量 DAT_0031865c，根据条件分支处理。
// 名称：OBJ_nid2ln
// 地址：0x1c0200
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * OBJ_nid2ln(int n)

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
      return *(char **)(&DAT_00318658 + (iVar2 + n) * 8);
    }
    iVar2 = 0x175;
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
      return *(char **)(*(int *)((int)pvVar1 + 4) + 4);
    }
    iVar2 = 0x183;
  }
  ERR_put_error(8,0x66,0x65,"obj_dat.c",iVar2);
  return (char *)0x0;
}
