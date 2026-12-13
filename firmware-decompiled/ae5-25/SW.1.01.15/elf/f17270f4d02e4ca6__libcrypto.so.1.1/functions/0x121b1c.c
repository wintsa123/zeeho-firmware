// 功能：功能未能确认；可见对 OPENSSL_LH_retrieve、OBJ_bsearch_ 的调用。
// 名称：OBJ_ln2nid
// 地址：0x121b1c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OBJ_ln2nid(char *s)

{
  int iVar1;
  int *piVar2;
  undefined1 *local_2c;
  undefined4 local_28;
  undefined1 *local_24;
  undefined1 auStack_20 [4];
  char *local_1c;

  local_2c = auStack_20;
  local_1c = s;
  if (DAT_001de1a4 != 0) {
    local_28 = 2;
    local_24 = local_2c;
    iVar1 = OPENSSL_LH_retrieve(DAT_001de1a4,&local_28);
    if (iVar1 != 0) {
      return *(int *)(*(int *)(iVar1 + 4) + 8);
    }
  }
  piVar2 = OBJ_bsearch_(&local_2c,&DAT_001a21c8,0x4a2,4,(cmp *)&DAT_00120f7d);
  iVar1 = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = *(int *)(&DAT_001cbcc0 + *piVar2 * 0x18);
  }
  return iVar1;
}
