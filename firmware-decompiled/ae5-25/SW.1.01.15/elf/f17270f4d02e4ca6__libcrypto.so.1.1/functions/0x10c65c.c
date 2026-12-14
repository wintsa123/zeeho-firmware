// 功能：实现 EVP_PBE_find：查询、读取或获取所需数据；调用 OPENSSL_sk_find、OPENSSL_sk_value、OBJ_bsearch_，操作全局量 DAT_001ddff8、LAB_0010c686，根据条件分支处理，返回处理结果。
// 名称：EVP_PBE_find
// 地址：0x10c65c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_PBE_find(int type,int pbe_nid,int *pcnid,int *pmnid,undefined1 **pkeygen)

{
  undefined4 uVar1;
  void *pvVar2;
  int local_2c;
  int iStack_28;

  if (pbe_nid == 0) {
    return 0;
  }
  local_2c = type;
  iStack_28 = pbe_nid;
  if (DAT_001ddff8 != 0) {
    uVar1 = OPENSSL_sk_find(DAT_001ddff8,&local_2c);
    pvVar2 = (void *)OPENSSL_sk_value(DAT_001ddff8,uVar1);
    if (pvVar2 != (void *)0x0) goto LAB_0010c686;
  }
  pvVar2 = OBJ_bsearch_(&local_2c,&DAT_001d8988,0x1d,0x14,(cmp *)&LAB_0010c540_1);
  if (pvVar2 == (void *)0x0) {
    return 0;
  }
LAB_0010c686:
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
