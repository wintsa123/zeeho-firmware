// 功能：按 1 起始序号从 inquiry 发现设备表（16 项、每项 0x30 字节）拷贝远程设备信息，越界返回 3。
// 名称：BTSrv_getRemoteDeviceByIndex
// 地址：0x34c5c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BTSrv_getRemoteDeviceByIndex(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  bw_debug("[IF]\t","%s,%u","BTSrv_getRemoteDeviceByIndex",param_1,param_4);
  uVar2 = 3;
  if (param_1 != 0 && param_1 < 0x10) {
    iVar1 = (param_1 + -1) * 0x30;
    puVar6 = (undefined4 *)(inquiry_found_devices + iVar1);
    do {
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      uVar5 = puVar6[3];
      puVar7 = puVar6 + 4;
      puVar6 = puVar6 + 4;
      *param_2 = uVar2;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      param_2[3] = uVar5;
      param_2 = param_2 + 4;
    } while (puVar7 != (undefined4 *)(inquiry_found_devices + iVar1 + 0x30));
    uVar2 = 0;
  }
  return uVar2;
}
