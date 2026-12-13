// 功能：功能未能确认；函数体调用了 FUN_0017cf3a、FUN_00191074。
// 名称：EnableRequest
// 地址：0x172922
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::OssClient::EnableRequest() */

void __thiscall AlibabaCloud::OSS::OssClient::EnableRequest(OssClient *this)

{
  undefined4 uVar1;

  uVar1 = FUN_0017cf3a(this + 4);
  FUN_00191074(uVar1);
  return;
}
