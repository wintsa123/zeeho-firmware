// 功能：功能未能确认；可见对 OPENSSL_LH_retrieve、OBJ_bsearch_ 的调用。
// 名称：OBJ_sn2nid
// 地址：0x121b80
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_sn2nid(char *s)

{
  int iVar1;
  int *piVar2;
  char **local_2c;
  undefined4 local_28;
  char **local_24;
  char *local_20 [6];

  local_2c = local_20;
  local_20[0] = s;
  if (DAT_001de1a4 != 0) {
    local_28 = 1;
    local_24 = local_2c;
    iVar1 = OPENSSL_LH_retrieve(DAT_001de1a4,&local_28);
    if (iVar1 != 0) {
      return *(int *)(*(int *)(iVar1 + 4) + 8);
    }
  }
  piVar2 = OBJ_bsearch_(&local_2c,&DAT_001a3450,0x4a2,4,(cmp *)&DAT_00120f9d);
  iVar1 = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(&DAT_001cbcc0 + *piVar2 * 0x18);
  }
  return iVar1;
}
