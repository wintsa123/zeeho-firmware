// 功能：实现 process_wmmps_data：解析输入并执行相应处理流程；调用 issue_qos_nulldata、xmit_delivery_enabled_frames，操作全局量 LAB_0004a6b8，根据条件分支处理，读写参数对象字段。
// 名称：process_wmmps_data
// 地址：0x4a678
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void process_wmmps_data(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;

  if (*(int *)(param_3 + 0x204) == 0) {
    return;
  }
  if ((*(byte *)(param_3 + 0xcc3) & 0xf) == 0) {
    return;
  }
  if ((*(uint *)(param_3 + 0x200) & 4) == 0) {
    return;
  }
  bVar1 = *(byte *)(param_2 + 0x25);
  if (bVar1 < 6) {
    if (3 < bVar1) {
      bVar2 = *(byte *)(param_3 + 0xcc7) & 2;
      goto LAB_0004a6b8;
    }
    if ((byte)(bVar1 - 1) < 2) {
      bVar2 = *(byte *)(param_3 + 0xcc5) & 2;
      goto LAB_0004a6b8;
    }
  }
  else if ((byte)(bVar1 - 6) < 2) {
    bVar2 = *(byte *)(param_3 + 0xcc8) & 2;
    goto LAB_0004a6b8;
  }
  bVar2 = *(byte *)(param_3 + 0xcc6) & 2;
LAB_0004a6b8:
  if (bVar2 != 0) {
    if (*(int *)(param_3 + 0xccc) == 0) {
      issue_qos_nulldata(param_1,param_3 + 0x21,bVar1,0,0,0);
    }
    else {
      xmit_delivery_enabled_frames(param_1,param_3);
    }
  }
  return;
}
