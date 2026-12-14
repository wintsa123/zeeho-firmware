// 功能：实现 EVP_PBE_find：查询、读取或获取所需数据；调用 sk_find、sk_value、OBJ_bsearch_，操作全局量 DAT_00372c14、DAT_00323654，根据条件分支处理，返回处理结果。
// 名称：EVP_PBE_find
// 地址：0x1d4818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_PBE_find(int type,int pbe_nid,int *pcnid,int *pmnid,undefined1 **pkeygen)

{
  int iVar1;
  void *pvVar2;
  int local_2c;
  int iStack_28;

  if (pbe_nid == 0) {
    return 0;
  }
  local_2c = type;
  iStack_28 = pbe_nid;
  if ((((DAT_00372c14 == (_STACK *)0x0) || (iVar1 = sk_find(DAT_00372c14,&local_2c), iVar1 == -1))
      || (pvVar2 = sk_value(DAT_00372c14,iVar1), pvVar2 == (void *)0x0)) &&
     (pvVar2 = OBJ_bsearch_(&local_2c,&DAT_00323654,0x15,0x14,(cmp *)&LAB_001d4728_1),
     pvVar2 == (void *)0x0)) {
    return 0;
  }
  if (pcnid != (int *)0x0) {
    *pcnid = *(int *)((int)pvVar2 + 8);
  }
  if (pmnid != (int *)0x0) {
    *pmnid = *(int *)((int)pvVar2 + 0xc);
  }
  if (pkeygen == (undefined1 **)0x0) {
    return 1;
  }
  *pkeygen = *(undefined1 **)((int)pvVar2 + 0x10);
  return 1;
}
