// 功能：DataService：发送 Next。
// 名称：sendNext
// 地址：0xfb124
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::sendNext(int) */

undefined4 __thiscall CarbitECSDK::DataService::sendNext(DataService *this,int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 local_38;
  undefined2 local_36;
  undefined4 local_34;
  undefined1 local_2f;

  memset(&local_36,0,0x26);
  local_34 = *(undefined4 *)(this + 0x34);
  local_38 = 0x72;
  if (this[300] == (DataService)0x0) {
    iVar3 = 8;
  }
  else {
    local_36 = 0x20;
    local_2f = (undefined1)param_1;
    if ((param_1 & 0xffU) < 3) {
      ecLog(1,3,&DAT_0029ecec,"[DataService]sendNext: req.ackFrames = %d",param_1 & 0xffU);
      iVar3 = 0x28;
    }
    else {
      iVar3 = 0x28;
    }
  }
  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x1c))(*(int **)(this + 0x20),&local_38,iVar3,1);
  if (iVar1 == iVar3) {
    uVar2 = 0;
  }
  else {
    ecLog(1,4,"ERROR","[DataService]sendNext: failed to send next req");
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}
