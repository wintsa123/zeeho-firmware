// 功能：功能未能确认；SCSI的查找路径（scsi_device_lookup），调用 scsi_device_get。
// 名称：scsi_device_lookup
// 地址：0xc0595474
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_device_lookup(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                      int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  disableIRQinterrupts();
  piVar2 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar2) {
      return 0;
    }
    iVar3 = (int)(piVar2 + -2);
    if (((piVar2[0x10] == param_2) && (param_3 == piVar2[0xf])) &&
       (param_6 == piVar2[0x13] && param_5 == piVar2[0x12])) break;
    piVar2 = (int *)*piVar2;
  }
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = scsi_device_get(iVar3);
  if (iVar1 == 0) {
    return iVar3;
  }
  return 0;
}
