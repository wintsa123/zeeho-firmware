// 功能：功能未能确认；可见对 AutoTrace::AutoTrace、RMTLogError 的调用。
// 名称：takeRequest
// 地址：0x23460
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceArbiter::takeRequest(std::vector<resourcemanager::ArbitrationMaterial,
   std::allocator<resourcemanager::ArbitrationMaterial> >&) */

undefined4 __thiscall
resourcemanager::CResourceArbiter::takeRequest(CResourceArbiter *this,vector *param_1)

{
  undefined4 uVar1;
  AutoTrace aAStack_24 [16];

  AutoTrace::AutoTrace(aAStack_24,*(char **)(this + 0x24),"takeRequest",true);
  if (this[0xc] == (CResourceArbiter)0x0) {
    RMTLogError(*(char **)(this + 0x24),"resource arbiter invaild");
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(this + 0x18) + 0xc))(*(int **)(this + 0x18),param_1);
  }
  AutoTrace::~AutoTrace(aAStack_24);
  return uVar1;
}
