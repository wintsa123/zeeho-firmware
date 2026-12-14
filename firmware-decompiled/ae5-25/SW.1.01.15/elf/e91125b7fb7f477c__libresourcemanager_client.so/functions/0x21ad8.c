// 功能：实现 generateHolderMetaData：处理相关业务逻辑；调用 resourcemanager::CResourceManager::generateHolderMetaData，操作全局量 DAT_0003a39c，读写参数对象字段，返回处理结果。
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
