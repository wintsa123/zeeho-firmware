// 功能：功能未能确认；可见对 mutex_lock、utf8s_to_utf16s 的调用。
// 名称：os_desc_qw_sign_store
// 地址：0xc05d1fc8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d1fde) */
/* WARNING: Removing unreachable block (ram,0xc05d1fee) */

int os_desc_qw_sign_store(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = param_3;
  if (6 < param_3) {
    iVar2 = 7;
  }
  iVar1 = *(int *)(param_1 + 0x24);
  iVar3 = iVar1 + 400;
  if (*(char *)(param_2 + iVar2 + -1) == '\n') {
    iVar2 = iVar2 + -1;
  }
  mutex_lock(iVar3);
  iVar2 = utf8s_to_utf16s(param_2,iVar2,1,iVar1 + 0x2b6,0xe);
  if (iVar2 < 1) {
    param_3 = iVar2;
  }
  mutex_unlock(iVar3);
  return param_3;
}
