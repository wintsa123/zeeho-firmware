// 功能：功能未能确认。
// 名称：generateArbiterMetaData
// 地址：0x21af0
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::generateArbiterMetaData() */

void __thiscall resourcemanager::CResourceManager::generateArbiterMetaData(CResourceManager *this)

{
  int iVar1;

  iVar1 = DAT_0003a3a0;
  DAT_0003a3a0 = DAT_0003a3a0 + 1;
  *(undefined4 *)this = 2;
  *(int *)(this + 4) = iVar1;
  return;
}
