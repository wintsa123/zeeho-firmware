// 功能：功能未能确认。
// 名称：generateHolderMetaData
// 地址：0x21ad8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::generateHolderMetaData() */

void __thiscall resourcemanager::CResourceManager::generateHolderMetaData(CResourceManager *this)

{
  int iVar1;

  iVar1 = DAT_0003a39c;
  DAT_0003a39c = DAT_0003a39c + 1;
  *(undefined4 *)this = 1;
  *(int *)(this + 4) = iVar1;
  return;
}
