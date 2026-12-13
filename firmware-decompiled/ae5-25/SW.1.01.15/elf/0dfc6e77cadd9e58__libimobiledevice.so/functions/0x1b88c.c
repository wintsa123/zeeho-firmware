// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：afc_get_file_info
// 地址：0x1b88c
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

undefined4 afc_get_file_info(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *local_20;
  undefined4 local_1c;

  local_20 = (void *)0x0;
  local_1c = 0;
  if (((param_1 == 0) || (param_2 == (char *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    uVar3 = 7;
  }
  else {
    FUN_0001aee0();
    strlen(param_2);
    iVar1 = FUN_0001af10(param_1);
    if (iVar1 == 0) {
      uVar3 = FUN_0001b044(param_1,&local_20,&local_1c);
      if (local_20 != (void *)0x0) {
        uVar2 = FUN_0001b41c(local_20,local_1c);
        *param_3 = uVar2;
        free(local_20);
      }
      FUN_0001b3ec(param_1);
    }
    else {
      uVar3 = 0x20;
      FUN_0001b3ec(param_1);
    }
  }
  return uVar3;
}
