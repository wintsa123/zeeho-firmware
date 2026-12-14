// 功能：实现 recvFrame：查询、读取或获取所需数据；调用 CarbitECSDK::DataService::recvFrame、ecLog，使用字符串 "ERROR"，根据条件分支处理，读写参数对象字段。
// 名称：recvFrame
// 地址：0xfb1bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::DataService::recvFrame(CarbitECSDK::ABuffer*) */

undefined4 __thiscall CarbitECSDK::DataService::recvFrame(DataService *this,ABuffer *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;

  local_1c = 0;
  iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x18))(*(int **)(this + 0x20),&local_1c,4,1);
  if (iVar1 == 4) {
    iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x18))
                      (*(int **)(this + 0x20),*(undefined4 *)(param_1 + 8),local_1c,1);
    if (local_1c == iVar1) {
      *(int *)param_1 = local_1c;
      if (local_1c < 5) {
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        **(uint **)(param_1 + 8) = **(uint **)(param_1 + 8) ^ *(uint *)(this + 0x34);
      }
    }
    else {
      ecLog(1,4,"ERROR","[DataService]recvFrame: failed to recv frame data");
      uVar2 = 0xfffffffd;
    }
  }
  else {
    ecLog(1,4,"ERROR","[DataService]recvFrame: failed to recv frame length");
    uVar2 = 0xfffffffd;
  }
  return uVar2;
}
