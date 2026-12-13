// 功能：构造 DeviceManager 对象。
// 名称：DeviceManager
// 地址：0x12fe0
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::DeviceManager::DeviceManager() */

DeviceManager * __thiscall device::DeviceManager::DeviceManager(DeviceManager *this)

{
  int *piVar1;
  int *in_r1;
  int iVar2;

  iVar2 = *in_r1;
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0x30)) = in_r1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = in_r1[2];
  *(undefined4 *)(this + 4) = 0;
  piVar1 = (int *)FUN_00012ca8();
  if (*piVar1 == 0) {
    __android_log_print(6,"DeviceManager","service[%s] is not ready, why?");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","DeviceManager.cpp",0x76,"device::DeviceManager::DeviceManager()");
  }
  return this;
}
