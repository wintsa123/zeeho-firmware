// 功能：ECSDKFrameContext：检查 Version。
// 名称：checkVersion
// 地址：0x5b8c0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKFrameContext::checkVersion(Json::Value const&) */

bool __thiscall
ECSDKFrameWork::ECSDKFrameContext::checkVersion(ECSDKFrameContext *this,Value *param_1)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *local_48;
  size_t local_44;
  undefined1 local_40 [16];
  undefined1 *local_30;
  size_t local_2c;
  undefined1 auStack_28 [16];

  local_44 = 0;
  local_40[0] = 0;
  local_48 = local_40;
  local_30 = auStack_28;
  FUN_0005b668((string *)&local_30,"auth_versionName","");
  bVar2 = getValue<std::__cxx11::string>(this,param_1,(string *)&local_30,(string *)&local_48);
  if (local_30 != auStack_28) {
    operator_delete(local_30);
  }
  if (bVar2) {
    local_30 = auStack_28;
    FUN_0005b668((string *)&local_30,&DAT_000835b8,&DAT_000835c7);
    puVar4 = local_30;
    puVar1 = local_48;
    if ((local_44 != local_2c) ||
       ((local_44 != 0 && (iVar3 = memcmp(local_48,local_30,local_44), iVar3 != 0)))) {
      ecLog(0x10,4,"ERROR",
            "The version of the header file is %s, the version of the library is %s !",puVar1,puVar4
           );
      bVar2 = false;
      puVar4 = local_30;
    }
    if (puVar4 != auStack_28) {
      operator_delete(puVar4);
    }
  }
  else {
    ecLog(0x10,4,"ERROR","No parameter auth_versionName has been set!");
  }
  if (local_48 != local_40) {
    operator_delete(local_48);
  }
  return bVar2;
}
