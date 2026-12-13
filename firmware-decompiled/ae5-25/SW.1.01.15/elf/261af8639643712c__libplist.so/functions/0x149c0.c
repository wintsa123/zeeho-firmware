// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：plist_is_binary
// 地址：0x149c0
// 组件：libplist.so
// 反编译器：Ghidra 12.2

bool plist_is_binary(void *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;

  if (param_2 < 8) {
    bVar1 = false;
  }
  else {
    iVar2 = memcmp(param_1,&DAT_00017a40,8);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
