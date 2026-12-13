// 功能：功能未能确认；可见对 SetupViewImpl::exitSetupSig、ExclusiveAccess 的调用。
// 名称：FUN_000a4aec
// 地址：0xa4aec
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a4aec(SetupViewImpl *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  uint uVar2;
  uint *local_c;

  if (param_2 == 0) {
    local_c = (uint *)param_2;
    switch(param_3) {
    case 0:
      SetupViewImpl::exitSetupSig(param_1);
      break;
    case 1:
      local_c = *(uint **)param_4[1];
      uVar2 = *local_c + 1;
      if (1 < uVar2) {
        do {
          ExclusiveAccess(local_c);
          uVar2 = *local_c + 1;
          bVar1 = (bool)hasExclusiveAccess(local_c);
        } while (!bVar1);
        *local_c = uVar2;
      }
      SetupViewImpl::switchToHome(param_1,(QString *)&local_c,uVar2,local_c,param_1);
      QString::~QString((QString *)&local_c);
      break;
    case 2:
      SetupViewImpl::changeLayout(param_1);
      break;
    case 3:
      SetupViewImpl::refreshBar(param_1);
    }
  }
  else if (((param_2 == 10) && (*(code **)param_4[1] == SetupViewImpl::exitSetupSig)) &&
          (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
