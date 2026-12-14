// 功能：实现 process_wmmps_data：解析输入并执行相应处理流程；调用 issue_qos_nulldata、xmit_delivery_enabled_frames，操作全局量 LAB_0004a598，根据条件分支处理，读写参数对象字段。
// 名称：process_wmmps_data
// 地址：0x4a558
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void process_wmmps_data(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;

  if (*(int *)(param_3 + 0x224) == 0) {
    return;
  }
  if ((*(byte *)(param_3 + 0xc93) & 0xf) == 0) {
    return;
  }
  if ((*(uint *)(param_3 + 0x220) & 4) == 0) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 0x25);
  if (bVar1 < 6) {
    if (3 < bVar1) {
      bVar2 = *(byte *)(param_3 + 0xc97) & 2;
      goto LAB_0004a598;
    }
    if ((byte)(bVar1 - 1) < 2) {
      bVar2 = *(byte *)(param_3 + 0xc95) & 2;
      goto LAB_0004a598;
    }
  }
  else if ((byte)(bVar1 - 6) < 2) {
    bVar2 = *(byte *)(param_3 + 0xc98) & 2;
    goto LAB_0004a598;
  }
  bVar2 = *(byte *)(param_3 + 0xc96) & 2;
LAB_0004a598:
  if (bVar2 != 0) {
    if (*(int *)(param_3 + 0xc9c) == 0) {
      issue_qos_nulldata(param_1,param_3 + 0x21,bVar1,0,0,0);
    }
    else {
      xmit_delivery_enabled_frames(param_1,param_3);
    }
  }
  return;
}
