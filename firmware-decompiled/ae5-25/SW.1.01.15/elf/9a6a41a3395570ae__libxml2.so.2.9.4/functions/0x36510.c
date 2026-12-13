// 功能：功能未能确认；可见对 xmlDictLookup、xmlErrMemory 的调用。
// 名称：FUN_00036510
// 地址：0x36510
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00036510(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x6c) == -0x21124151)) &&
     ((*(int *)(iVar1 + 0x74) != 0 || (*(int *)(iVar1 + 0x78) != 0)))) {
    param_1[0x51] = 1;
  }
  iVar1 = xmlDictLookup(param_1[0x4a],&DAT_000c5314,3);
  param_1[0x4e] = iVar1;
  iVar1 = xmlDictLookup(param_1[0x4a],"xmlns",5);
  param_1[0x4f] = iVar1;
  iVar1 = xmlDictLookup(param_1[0x4a],"http://www.w3.org/XML/1998/namespace",0x24);
  param_1[0x50] = iVar1;
  if ((param_1[0x4e] == 0) || (iVar1 == 0 || param_1[0x4f] == 0)) {
    xmlErrMemory(param_1,0);
    return;
  }
  return;
}
