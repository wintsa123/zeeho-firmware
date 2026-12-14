// 功能：断开除 RFCOMM 外的所有已连接 profile：遍历绑定设备列表，对 HFP/A2DP/PBAP 连接状态为 2 的设备调用对应断开接口，最后在 HID 连接时也断开 HID。
// 名称：aaDisconnectAllProfileExceptRfcomm
// 地址：0x346f4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm() */

void DeviceListBluetooth::aaDisconnectAllProfileExceptRfcomm(void)

{
  int in_r0;
  int *piVar1;
  _BTAddr *p_Var2;
  _BTAddr *p_Var3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  AutoPrint aAStack_30 [12];

  AutoPrint::AutoPrint(aAStack_30,"devicelistbluetooth.cpp","aaDisconnectAllProfileExceptRfcomm");
  piVar1 = (int *)BlueToothModule::btGetBondedDevicelist();
  iVar10 = piVar1[1];
  p_Var2 = operator_new(6);
  iVar9 = 0;
  *(undefined4 *)p_Var2 = 0;
  *(undefined2 *)(p_Var2 + 4) = 0;
  if (1 < *piVar1) {
    while( true ) {
      puVar8 = (undefined4 *)(iVar9 * 0x28 + iVar10);
      p_Var3 = *(_BTAddr **)(in_r0 + 8);
      *(undefined4 *)p_Var2 = *puVar8;
      *(undefined2 *)(p_Var2 + 4) = *(undefined2 *)(puVar8 + 1);
      iVar4 = BlueToothModule::btGetHfpConnectionState(p_Var3);
      if (iVar4 == 2) {
        BlueToothModule::btDisConnectProfileHfp(*(_BTAddr **)(in_r0 + 8));
      }
      iVar5 = BlueToothModule::btGetA2dpConnectionState(*(_BTAddr **)(in_r0 + 8));
      if (iVar5 == 2) {
        BlueToothModule::btDisConnectProfileA2dp(*(BlueToothModule **)(in_r0 + 8),p_Var2);
      }
      iVar6 = BlueToothModule::btGetPbapConnectionState(*(_BTAddr **)(in_r0 + 8));
      if (iVar6 == 2) {
        BlueToothModule::btDisConnectProfilePbap(*(_BTAddr **)(in_r0 + 8));
      }
      iVar7 = BlueToothModule::btGetHidConnectionState(*(_BTAddr **)(in_r0 + 8));
      if (iVar7 == 2) break;
      if ((iVar6 == 2 || (iVar5 == 2 || iVar4 == 2)) || (iVar9 = iVar9 + 1, *piVar1 <= iVar9))
      goto LAB_0003472c;
    }
    BlueToothModule::btDisConnectProfileHid(*(_BTAddr **)(in_r0 + 8));
  }
LAB_0003472c:
  operator_delete(p_Var2);
  AutoPrint::~AutoPrint(aAStack_30);
  return;
}
