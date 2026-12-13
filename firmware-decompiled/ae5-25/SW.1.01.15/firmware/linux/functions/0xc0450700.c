// 功能：功能未能确认；可见对 get_futex_key、hash_futex 的调用。
// 名称：futex_wait_setup
// 地址：0xc0450700
// 组件：Linux
// 反编译器：Ghidra 12.2

int futex_wait_setup(undefined4 param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];

  iVar2 = param_4 + 0x1c;
  do {
    iVar1 = get_futex_key(param_1,param_3 & 1,iVar2,0);
    if (iVar1 != 0) {
      return iVar1;
    }
    do {
      iVar1 = hash_futex(iVar2);
      *(int *)(param_4 + 0x18) = iVar1 + 4;
      *param_5 = iVar1;
      iVar1 = get_futex_value_locked(aiStack_2c,param_1);
      if (iVar1 == 0) {
        if (aiStack_2c[0] == param_2) {
          return 0;
        }
        iVar1 = -0xb;
LAB_c0450770:
        drop_futex_key_refs(iVar2);
        return iVar1;
      }
      iVar1 = __get_user_4(param_1,*(int *)(((uint)auStack_30 & 0xffffe000) + 8) + -1);
      if (iVar1 != 0) goto LAB_c0450770;
      aiStack_2c[0] = extraout_r2;
    } while ((param_3 & 1) == 0);
    drop_futex_key_refs(iVar2);
  } while( true );
}
