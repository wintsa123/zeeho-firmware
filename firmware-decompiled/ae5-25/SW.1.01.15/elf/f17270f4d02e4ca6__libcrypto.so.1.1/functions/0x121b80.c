// 功能：实现 OBJ_sn2nid：处理相关业务逻辑；调用 OPENSSL_LH_retrieve、OBJ_bsearch_，操作全局量 DAT_001de1a4、DAT_001a3450，根据条件分支处理，返回处理结果。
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
