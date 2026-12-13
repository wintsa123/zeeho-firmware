// 功能：功能未能确认；可见对 vsnprintf、abort 的调用。
// 名称：FUN_00021080
// 地址：0x21080
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00021080(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *__arg;
  undefined4 uStack_8;
  undefined4 uStack_4;

  __arg = &uStack_8;
  uStack_8 = param_3;
  uStack_4 = param_4;
  uVar1 = vsnprintf((char *)(param_1[1] + param_1[2]),*param_1 - param_1[1],param_2,__arg);
  iVar2 = param_1[1];
  if (((int)uVar1 < 0) || ((uint)(*param_1 - iVar2) <= uVar1)) {
    FUN_000204c8(5,"wpabuf %p (size=%lu used=%lu) overflow len=%lu",param_1,*param_1,iVar2,uVar1,
                 param_3,__arg);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[1] = uVar1 + iVar2;
  return;
}
