// 功能：功能未能确认；函数体调用了 FUN_0017cf3a、FUN_00191024。
// 名称：DisableRequest
// 地址：0x172900
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::DisableRequest() */

void __thiscall AlibabaCloud::OSS::OssClient::DisableRequest(OssClient *this)

{
  undefined4 uVar1;

  uVar1 = FUN_0017cf3a(this + 4);
  FUN_00191024(uVar1);
  return;
}
