// 功能：IPCThreadState：写入 TransactionData。
// 名称：writeTransactionData
// 地址：0x2d386
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::writeTransactionData(int, unsigned int, int, unsigned int,
   android::Parcel const&, int*) */

int __thiscall
android::IPCThreadState::writeTransactionData
          (IPCThreadState *this,int param_1,uint param_2,int param_3,uint param_4,Parcel *param_5,
          int *param_6)

{
  int iVar1;
  int local_40 [3];
  uint local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c;

  local_40[1] = 0;
  local_30 = 0;
  uStack_2c = 0;
  local_40[2] = param_4;
  local_40[0] = param_3;
  local_34 = param_2;
  iVar1 = Parcel::errorCheck(param_5);
  if (iVar1 == 0) {
    local_28 = Parcel::ipcDataSize(param_5);
    local_20 = (int *)Parcel::ipcData(param_5);
    local_24 = Parcel::ipcObjectsCount(param_5);
    local_24 = local_24 << 2;
    local_1c = Parcel::ipcObjects(param_5);
  }
  else {
    if (param_6 == (int *)0x0) {
      *(int *)(this + 0x90) = iVar1;
      return iVar1;
    }
    *param_6 = iVar1;
    local_34 = local_34 | 8;
    local_24 = 0;
    local_20 = param_6;
    local_1c = 0;
    local_28 = 4;
  }
  Parcel::writeInt32((int)(this + 0x60));
  Parcel::write((Parcel *)(this + 0x60),local_40,0x28);
  return 0;
}
