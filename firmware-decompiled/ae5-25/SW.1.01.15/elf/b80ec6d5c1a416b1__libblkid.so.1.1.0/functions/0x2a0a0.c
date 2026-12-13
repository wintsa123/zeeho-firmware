// 功能：功能未能确认；可见对 getpwuid 的调用。
// 名称：FUN_0002a0a0
// 地址：0x2a0a0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0002a0a0(int param_1,__uid_t param_2)

{
  int iVar1;
  passwd *ppVar2;
  char *pcVar3;

  iVar1 = FUN_0002a05c();
  if (iVar1 != 0) {
    return;
  }
  ppVar2 = getpwuid(param_2);
  pcVar3 = (char *)0x0;
  if (ppVar2 != (passwd *)0x0) {
    pcVar3 = ppVar2->pw_name;
  }
  FUN_00029f84(param_1,param_1 + 4,pcVar3,param_2);
  return;
}
