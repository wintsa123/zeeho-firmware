// 功能：调用 strcpy 复制字符串。
// 名称：HWControllerPath
// 地址：0x146a6
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* sp_device::SPDeviceManagerImpl::HWControllerPath(int, int, char*) */

void __thiscall
sp_device::SPDeviceManagerImpl::HWControllerPath
          (SPDeviceManagerImpl *this,int param_1,int param_2,char *param_3)

{
  char *local_14;

  local_14 = (char *)param_1;
  (**(code **)(**(int **)(this + 4) + 0x14))
            ((String8 *)&local_14,*(int **)(this + 4),param_1,param_2,this);
  strcpy(param_3,local_14);
  android::String8::~String8((String8 *)&local_14);
  return;
}
