// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_00021044
// 地址：0x21044
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00021044(int param_1,uint param_2)

{
  int iVar1;
  void *__s;
  size_t __n;
  uint uVar2;

  iVar1 = param_1;
  if ((param_1 != 0) && (uVar2 = *(uint *)(param_1 + 4), uVar2 < param_2)) {
    iVar1 = FUN_00020e90(param_2);
    if (iVar1 != 0) {
      __n = param_2 - uVar2;
      __s = (void *)FUN_00020f7a(iVar1,__n);
      memset(__s,0,__n);
      FUN_00020fdc(iVar1,param_1);
    }
    FUN_00020f40(param_1);
  }
  return iVar1;
}
