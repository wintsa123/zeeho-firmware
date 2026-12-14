// 功能：实现 BTConnectionCbk：处理相关业务逻辑；调用 spbt::AutoConnectDevice::BTConnectionCbk、memcmp、_M_realloc_insert<spbt::_BTAddr_const&>、isDeviceConnectNumberFull、connectFisrtDevice，使用字符串 "No next device profile to auto connect.So sto…"，并访问全局量 LAB_00044206，根据条件分支处理。
// 名称：BTConnectionCbk
// 地址：0x44188
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* spbt::AutoConnectDevice::BTConnectionCbk(int, spbt::_BTAddr*, spbt::BTProfileType,
   spbt::BTConnState) */

void __thiscall
spbt::AutoConnectDevice::BTConnectionCbk
          (AutoConnectDevice *this,undefined4 param_1,undefined4 *param_2,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 local_30;
  undefined2 local_2c;

  if (((this[0x34] != (AutoConnectDevice)0x0) && ((param_5 & 0xfffffffd) == 0)) &&
     ((1 << (param_4 & 0xff) & *(uint *)(this + 0xc)) != 0)) {
    if (param_5 == 2) {
      uVar5 = 0;
      while( true ) {
        puVar4 = *(undefined4 **)(this + 0x3c);
        uVar1 = ((int)puVar4 - *(int *)(this + 0x38) >> 1) * -0x55555555;
        if (uVar1 <= uVar5) break;
        puVar4 = (undefined4 *)(uVar5 * 6 + *(int *)(this + 0x38));
        local_30 = *puVar4;
        local_2c = *(undefined2 *)(puVar4 + 1);
        iVar2 = memcmp(&local_30,param_2,6);
        if (iVar2 == 0) goto LAB_00044206;
        uVar5 = uVar5 + 1;
      }
      if (uVar5 == uVar1) {
        if (puVar4 == *(undefined4 **)(this + 0x40)) {
          std::vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>>::
          _M_realloc_insert<spbt::_BTAddr_const&>
                    ((vector<spbt::_BTAddr,std::allocator<spbt::_BTAddr>> *)(this + 0x38),puVar4,
                     param_2);
        }
        else {
          *puVar4 = *param_2;
          *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_2 + 1);
          *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 6;
        }
      }
    }
LAB_00044206:
    iVar2 = isDeviceConnectNumberFull(this);
    if (iVar2 == 0) {
      iVar2 = connectFisrtDevice(this);
      if (iVar2 != 0) goto LAB_00044230;
      pcVar7 = "No next device profile to auto connect.So stop auto connect.";
      uVar6 = 0x81;
    }
    else {
      pcVar7 = "Connect OK.So stop auto connect.";
      uVar6 = 0x79;
    }
    __android_log_print(3,"AutoConnectDevice","[%s:%d] %s\n","BTConnectionCbk",uVar6,pcVar7);
    btSrv_stopAutoConnection();
  }
LAB_00044230:
  piVar3 = *(int **)(this + 4);
  if (piVar3 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00044248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar3 + 4))(piVar3,param_1,param_2,param_4);
  return;
}
