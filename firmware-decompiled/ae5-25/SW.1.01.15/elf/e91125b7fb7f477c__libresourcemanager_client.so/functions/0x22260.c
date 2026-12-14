// 功能：实现 self：处理相关业务逻辑；调用 resourcemanager::ResourceManager::self、operator_new、CResourceManager::CResourceManager、__shared_count，操作全局量 PTR___Sp_counted_ptr_00038684，根据条件分支处理，返回处理结果。
// 名称：self
// 地址：0x22260
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::ResourceManager::self() */

void resourcemanager::ResourceManager::self(void)

{
  int *in_r0;
  CResourceManager *this;
  undefined4 *puVar1;
  undefined4 *in_r1;
  undefined4 *local_1c [2];

  local_1c[0] = in_r1;
  if ((CResourceManager *)gCResourceManager == (CResourceManager *)0x0) {
    this = operator_new(0x68);
    CResourceManager::CResourceManager(this);
    local_1c[0] = (undefined4 *)0x0;
    puVar1 = operator_new(0x10);
    puVar1[1] = 1;
    puVar1[2] = 1;
    puVar1[3] = this;
    *puVar1 = &PTR___Sp_counted_ptr_00038684;
    local_1c[0] = gCResourceManager._4_4_;
    gCResourceManager._0_4_ = this;
    gCResourceManager._4_4_ = puVar1;
    std::__shared_count<(__gnu_cxx::_Lock_policy)2>::~__shared_count
              ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)local_1c);
  }
  *in_r0 = (int)(CResourceManager *)gCResourceManager;
  std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(in_r0 + 1),
             (__shared_count *)((int)&gCResourceManager + 4));
  return;
}
