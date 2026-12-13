// 功能：功能未能确认；可见对 SPVolumeManagerImpl::SPVolumeManagerImpl、SPVolumeManagerImpl::checkVersion 的调用。
// 名称：create
// 地址：0x1361c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManager::create(std::__cxx11::string const&) */

SPVolumeManagerImpl * sp_volume::SPVolumeManager::create(string *param_1)

{
  SPVolumeManagerImpl *pSVar1;
  int iVar2;

  pSVar1 = operator_new(0x10);
  SPVolumeManagerImpl::SPVolumeManagerImpl(pSVar1);
  iVar2 = SPVolumeManagerImpl::checkVersion(pSVar1,param_1);
  if (iVar2 == 0) {
    __android_log_print(6,"SPVolumeManagerImpl","SPVolumeManager::GetInstence, checkVersion fail!");
    (**(code **)(*(int *)pSVar1 + 0x28))(pSVar1);
    pSVar1 = (SPVolumeManagerImpl *)0x0;
  }
  else {
    pSVar1 = pSVar1 + *(int *)(*(int *)pSVar1 + -0x30);
  }
  return pSVar1;
}
