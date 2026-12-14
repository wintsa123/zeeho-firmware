// 功能：实现 vcard_clear：清理、释放相关资源或注销对象；调用 block，操作全局量 DAT_0047f026、DAT_0047f028，读写参数对象字段。
// 名称：vcard_clear
// 地址：0x13be1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0013be5c) */

void vcard_clear(void)

{
  int iVar1;

  iVar1 = pbapAppInstData;
  DAT_0047f026 = 0;
  DAT_0047f028 = 0;
  g_vcard_Index = 0;
  *(undefined4 *)(pbapAppInstData + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x150) = 0xffffffff;
  return;
}
