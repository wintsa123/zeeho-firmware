// 功能：功能未能确认；可见对 user_path_at_empty、path_put 的调用。
// 名称：sys_readlinkat
// 地址：0xc04959f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_readlinkat(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  bool bVar4;
  int iStack_2c;
  undefined1 auStack_28 [4];
  int iStack_24;

  iStack_2c = 0;
  if (param_4 < 1) {
    iVar1 = -0x16;
  }
  else {
    iVar3 = 2;
    uVar2 = 0x4000;
    while( true ) {
      iVar1 = user_path_at_empty(param_1,param_2,uVar2,auStack_28,&iStack_2c);
      if (iVar1 != 0) break;
      iVar1 = *(int *)(iStack_24 + 0x28);
      if (iStack_2c == 0) {
        if (*(int *)(*(int *)(iVar1 + 0x18) + 0x10) == 0) {
          path_put(auStack_28);
          return -0x16;
        }
      }
      else if (*(int *)(*(int *)(iVar1 + 0x18) + 0x10) == 0) {
        path_put(auStack_28);
        return -2;
      }
      touch_atime();
      iVar1 = (**(code **)(*(int *)(iVar1 + 0x18) + 0x10))(iStack_24,param_3,param_4);
      path_put(auStack_28);
      uVar2 = 0x4020;
      if (iVar1 != -0x74) {
        return iVar1;
      }
      bVar4 = iVar3 == 1;
      iVar3 = 1;
      if (bVar4) {
        return -0x74;
      }
    }
  }
  return iVar1;
}
