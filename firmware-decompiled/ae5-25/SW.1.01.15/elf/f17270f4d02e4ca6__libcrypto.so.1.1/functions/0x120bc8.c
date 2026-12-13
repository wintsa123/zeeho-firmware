// 功能：功能未能确认；可见对 OBJ_NAME_init、CRYPTO_THREAD_read_lock 的调用。
// 名称：OBJ_NAME_get
// 地址：0x120bc8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * OBJ_NAME_get(char *name,int type)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint local_30 [2];
  char *local_28;

  if ((name == (char *)0x0) || (iVar1 = OBJ_NAME_init(), iVar1 == 0)) {
    return (char *)0x0;
  }
  iVar1 = 0xb;
  CRYPTO_THREAD_read_lock(DAT_001de194);
  local_30[0] = type & 0xffff7fff;
  local_28 = name;
  do {
    iVar2 = OPENSSL_LH_retrieve(DAT_001de190,local_30);
    pcVar3 = (char *)0x0;
    if (iVar2 == 0) {
LAB_00120c1e:
      CRYPTO_THREAD_unlock(DAT_001de194);
      return pcVar3;
    }
    if (*(int *)(iVar2 + 4) == 0 || (type & 0x8000U) != 0) {
      pcVar3 = *(char **)(iVar2 + 0xc);
      goto LAB_00120c1e;
    }
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      pcVar3 = (char *)0x0;
      goto LAB_00120c1e;
    }
    local_28 = *(char **)(iVar2 + 0xc);
  } while( true );
}
